#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_142382b00_1 s_1422e9c00_0

#define FD_SLOTS_class_1461cbc80 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461cbc80_vtbl { FD_SLOTS_class_1461cbc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbc80_vtbl) == 88, "");
#define FD_FIELDS_class_1461cbc80 FD_FIELDS_class_146209118
struct class_1461cbc80 { union { struct class_1461cbc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbc80 
#ifdef __cplusplus
struct class_1461cbc80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbc80) == 408, "");
struct s_142382810_1 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142382810_1) == 352, "");
struct s_1423829b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[224];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[39];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423829b0_0) == 384, "");

struct class_1461cbc80;
struct class_14659e650;
struct s_142382810_1;
struct s_1423829b0_0;
struct s_1422e9c00_0;

extern const uint8_t g_1461cbc80[];
extern uint64_t g_14687d328;
extern uint64_t g_14687d580;
extern uint8_t g_146886cb0[];
extern uint8_t g_146886cb4[];
extern uint8_t g_146886cb8[];
extern uint8_t g_146886cbc[];
extern uint8_t g_146886cc0[];
extern uint8_t g_146886cc4[];
extern uint8_t g_146886cc8[];
extern uint8_t g_146886ccc[];
extern uint8_t g_146886cd0[];
extern uint8_t g_146886cd4[];
extern uint8_t g_146886cd8[];
extern uint8_t g_146886cdc[];
extern uint8_t g_146886ce0[];

uint64_t sub_1423827a0(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1423827c0(void);
struct s_1423829b0_0 *sub_1423827d0(void);
void sub_142382800(uint64_t a1, struct s_1423829b0_0 *a2);
uint64_t sub_142382810(uint64_t a1, struct s_142382810_1 *a2);
uint64_t sub_142382870(uint64_t a1, uint32_t a2);
uint64_t sub_142382890(uint64_t a1, uint32_t a2);
uint64_t sub_1423828b0(uint64_t a1, uint32_t a2);
uint64_t sub_1423828d0(uint64_t a1, uint32_t a2);
uint64_t sub_1423828f0(uint64_t a1, uint32_t a2);
uint64_t sub_142382910(uint64_t a1, uint32_t a2);
uint64_t sub_142382930(uint64_t a1, uint32_t a2);
uint64_t sub_142382950(uint64_t a1, uint32_t a2);
uint64_t sub_142382970(uint64_t a1, uint32_t a2);
uint64_t sub_142382990(uint64_t a1, uint32_t a2);
struct s_1423829b0_0 *sub_1423829b0(struct s_1423829b0_0 *a1);
struct class_14659e650 *class_1461cbc80__vf6(void);
struct class_1461cbc80 *sub_142382ac0(void);
void sub_142382af0(uint64_t a1, struct class_1461cbc80 *a2);
uint64_t sub_142382b00(uint64_t a1, struct s_142382b00_1 *a2);
uint64_t sub_142382ba0(uint64_t a1, uint32_t a2);
uint64_t sub_142382bc0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
