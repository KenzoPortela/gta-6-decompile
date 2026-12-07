#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141b76c50.h"
#define s_1442354d0_0 s_140007f80_0
#define s_144235560_32 s_14014c3a0_33
#define s_144235600_16 s_14014c3a0_33
#define s_1442354d0_33 s_140309be0_32
#define s_144235560_0 s_140e075a0_0
#define s_144235600_0 s_140e075a0_0
#define s_144235630_0 s_140e075a0_0
#define s_144235630_33 s_140e075a0_32
#define s_1442354d0_32 s_14422eab0_32

#define FD_SLOTS_class_1465b9230 FD_SLOTS_class_1465bdfc0
struct class_1465b9230_vtbl { FD_SLOTS_class_1465b9230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9230_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9230 FD_FIELDS_class_1465bdfc0
struct class_1465b9230 { union { struct class_1465b9230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9230 
#ifdef __cplusplus
struct class_1465b9230 * ctor(struct class_146646910 *a2); struct class_1465b9230 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9230) == 1640, "");
struct s_144235630_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[440];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144235630_32) == 488, "");
#define s_144235360_32 class_146628a10
#define s_1442358c0_32 class_146628a10

struct class_1465b9230;
struct class_1465bdfc0;

extern const uint8_t g_1465b9230[];

void sub_1442354d0(struct class_1465bdfc0 *a1);
void sub_144235600(struct class_1465bdfc0 *a1);
void sub_144235630(struct class_1465bdfc0 *a1);

#ifdef __cplusplus
}
#endif
