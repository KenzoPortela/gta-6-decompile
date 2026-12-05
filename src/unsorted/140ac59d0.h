#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac59e0_33 s_140ac59e0_32
#define s_140ac6000_33 s_140183fc0_32
#define s_140ac6000_34 s_140014c20_0

struct s_140ac59e0_32 {
    uint8_t _pad_0x0[4204];
    uint32_t f0x106c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac59e0_32) == 4208, "");
struct s_140ac5ba0_0 {
    uint8_t _pad_0x0[340];
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[4];
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[24];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5ba0_0) == 384, "");
struct s_140ac6000_32 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
    uint8_t _pad_0xb018[3720];
    uint32_t f0xbea0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6000_32) == 48804, "");

struct s_140ac5ba0_0;

extern const uint8_t g_1461d2400[];
extern uint32_t g_147591484;
extern uint8_t g_149d26c70[];
extern uint32_t g_149d26c74;
extern uint8_t g_149d26c78[];
extern uint8_t g_149d26c94[];
extern uint32_t g_149d26c98;
extern uint8_t g_149d26c9c[];
extern uint32_t g_149d27430;
extern uint8_t g_14aac0720[];
extern uint32_t g_14aac0eb0;
extern uint8_t g_14ab44098;
extern uint8_t g_14ab445b0[];
extern uint8_t g_14ab445ee[];
extern uint32_t g_14ab446b0;
extern uint8_t g_14ab446ee;
extern uint32_t g_14ab447b0;
extern uint8_t g_14ab447ee;
extern uint32_t g_14ab448b0;
extern uint8_t g_14ab448ee;
extern uint32_t g_14ab449b0;
extern uint8_t g_14ab449ee;
extern uint32_t g_14ab44ab0;
extern uint8_t g_14ab44aee;
extern uint32_t g_14ab44bb0;
extern uint8_t g_14ab44bee;
extern uint32_t g_14ab44cb0;
extern uint8_t g_14ab44cee;
extern uint32_t g_14ab44db0;
extern uint8_t g_14ab44dee;
extern uint32_t g_14ab44eb0;
extern uint8_t g_14ab44eee;
extern uint32_t g_14ab44fb0;
extern uint8_t g_14ab44fee;
extern uint32_t g_14ab450b0;
extern uint8_t g_14ab450ee;
extern uint32_t g_14ab451b0;
extern uint8_t g_14ab451ee;
extern uint32_t g_14ab452b0;
extern uint8_t g_14ab452ee;
extern uint32_t g_14ab453b0;
extern uint8_t g_14ab453ee;
extern uint32_t g_14ab454b0;
extern uint8_t g_14ab454ee;
extern uint32_t g_14ab455b0;
extern uint8_t g_14ab455ee;
extern uint32_t g_14ab456b0;
extern uint8_t g_14ab456ee;
extern uint32_t g_14ab457b0;
extern uint8_t g_14ab457ee;
extern uint32_t g_14ab458b0;
extern uint8_t g_14ab458ee;
extern uint32_t g_14ab459b0;
extern uint8_t g_14ab459ee;
extern uint32_t g_14ab45ab0;
extern uint8_t g_14ab45aee;
extern uint32_t g_14ab45bb0;
extern uint8_t g_14ab45bee;
extern uint64_t g_14ab45c00;
extern uint32_t g_14ab45ca8;
extern uint64_t g_14ab45cb8;

int8_t sub_140ac59d0(void);
void sub_140ac59e0(void);
void sub_140ac5b10(void *a1);
void sub_140ac5b30(void);
void sub_140ac5b50(void);
void sub_140ac5ba0(struct s_140ac5ba0_0 *a1);
void sub_140ac5c30(void);
void sub_140ac6000(void);

#ifdef __cplusplus
}
#endif
