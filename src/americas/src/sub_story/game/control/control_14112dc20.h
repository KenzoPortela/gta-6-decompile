#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14112dd40_1 s_1400016d0_33
#define s_14112de00_0 s_14055c560_0
#define s_14112dc20_0 s_1403b78f0_0
#define s_14112dcd0_32 s_140001440_32
#define s_14112dcd0_36 s_14002eb40_36
#define s_14112dcd0_37 s_14002eb40_36
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465c7a10 FD_SLOTS_class_14647da00
struct class_1465c7a10_vtbl { FD_SLOTS_class_1465c7a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7a10_vtbl) == 104, "");
#define FD_FIELDS_class_1465c7a10 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_1465c7a10 { union { struct class_1465c7a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7a10 
#ifdef __cplusplus
struct class_1465c7a10 * ctor_2(struct class_1465d4440 *a2, void *a3); struct class_1465c7a10 * vf3(uint32_t a2); void * vf4(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7a10) == 72, "");
struct s_14112dcd0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112dcd0_33) == 152, "");
struct s_14112dcd0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112dcd0_34) == 40, "");
struct s_14112dcd0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112dcd0_35) == 40, "");
#define s_14112dd40_0 class_1465c7a10

struct s_1403b78f0_0;
#define s_14112dd40_0 class_1465c7a10
struct class_1465c7a10;
struct s_1400016d0_33;
struct s_14055c560_0;
struct s_140214df0_32;

int32_t sub_14112dc20(struct s_14112dc20_0 *a1);
void *sub_14112dcd0(struct s_144db7a60_0 *a1);
void sub_14112dd40(struct s_14112dd40_0 *a1, struct s_14112dd40_1 *a2, uint8_t a3, uint64_t a4);
void sub_14112de00(struct s_14112de00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
