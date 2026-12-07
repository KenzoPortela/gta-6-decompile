#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_1443265c0_32 s_1400189b0_35

#define FD_SLOTS_class_1465c5350 FD_SLOTS_class_14647b600
struct class_1465c5350_vtbl { FD_SLOTS_class_1465c5350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5350_vtbl) == 56, "");
#define FD_FIELDS_class_1465c5350 FD_FIELDS_class_14647b600 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[31]; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[48]; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32;
struct class_1465c5350 { union { struct class_1465c5350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5350 
#ifdef __cplusplus
struct class_1465c5350 * ctor(uint64_t a2); struct class_1465c5350 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5350) == 132, "");
#define s_1443263c0_32 class_146628a10
#define s_1443264f0_32 class_146628a10

struct class_1465c5350;

extern const v256_t g_14617b7e0;
extern const uint8_t g_1465c5350[];

struct class_1465c5350 *class_1465d2e10__vf4(uint64_t a1, uint64_t a2);
int8_t class_1465c5350__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5350__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
