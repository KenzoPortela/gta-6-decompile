#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#define s_143180830_34 s_141eb3950_3
#define s_1431807c0_32 s_140014c20_0
#define s_143180830_32 s_140001550_32
#define s_143180830_33 s_1401a3360_32
#define s_143180830_35 s_140003a10_33
#define s_143180830_36 s_140003a10_33

#define FD_SLOTS_class_1463cf1c0 FD_SLOTS_class_1463cf160
struct class_1463cf1c0_vtbl { FD_SLOTS_class_1463cf1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf1c0_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf1c0 FD_FIELDS_class_1463cf160 \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8];
struct class_1463cf1c0 { union { struct class_1463cf1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf1c0 
#ifdef __cplusplus
struct class_1463cf1c0 * ctor(uint64_t a2, uint32_t a3); struct class_1463cf1c0 * deleting_dtor(uint32_t a2); uint64_t vf6(); void dtor(); void vf2(uint64_t a2, uint64_t a3, uint64_t a4); void vf3(); void vf7(struct s_143180830_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf1c0) == 48, "");
struct s_143180830_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180830_1) == 160, "");
#define s_143180830_37 class_146628a10

struct class_1463cf1c0;
struct class_1463d1830;
struct s_143180830_1;

extern const uint8_t g_1463cf1c0[];
extern uint8_t g_146abaca0[];

struct class_1463cf1c0 *class_1463d1830__vf1(uint64_t a1, uint64_t a2, uint32_t a3);
uint64_t class_1463cf1c0__vf1(void);

#ifdef __cplusplus
}
#endif
