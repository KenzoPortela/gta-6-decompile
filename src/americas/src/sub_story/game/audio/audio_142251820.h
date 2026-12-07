#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#define s_142251970_3 s_140007b80_0
#define s_142251970_32 s_1402cd640_33
#define s_142251b50_2 s_140007b80_0

#define FD_SLOTS_class_1461961a0 FD_SLOTS_class_146196140 \
    fn_t vf11__purecall;
struct class_1461961a0_vtbl { FD_SLOTS_class_1461961a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461961a0_vtbl) == 96, "");
#define FD_FIELDS_class_1461961a0 FD_FIELDS_class_146196140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1c[9]; \
            uint64_t f0x25_64; \
        }; \
    };
struct class_1461961a0 { union { struct class_1461961a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461961a0 
#ifdef __cplusplus
int32_t vf6(); int32_t vf8(uint64_t a2, void *a3, struct s_140007b80_0 *a4); struct class_1461961a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461961a0) == 56, "");
struct s_142251b50_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142251b50_32) == 24, "");

struct class_146196140;
struct class_1461961a0;
struct class_146196620;
struct class_14659e650;
struct s_140007b80_0;
struct s_140007b80_0;

extern uint64_t g_14684a408;
extern uint32_t g_14684a418;
extern uint32_t g_14684a528;
extern uint32_t g_14684ac40;

int8_t class_146196140__vf0(uint64_t a1, void *a2);
void *class_146196140__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_146196140__vf10(void);
void sub_142251880(void *a1);
int8_t class_146196620__vf0(uint64_t a1, void *a2);
void *class_146196620__vf1(uint64_t a1, void *a2);
void *sub_1422518f0(uint64_t a1, void *a2);
struct class_146196140 *sub_142251910(struct class_146196140 *a1, uint32_t a2);
void *class_1461961a0__vf1(uint64_t a1, void *a2);
void sub_142251bd0(void *a1);
void sub_142251be0(void *a1);
int8_t class_1461961a0__vf0(uint64_t a1, void *a2);
void *sub_142251c30(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
