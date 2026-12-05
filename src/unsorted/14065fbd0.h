#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14065fc30_32 s_140001440_32
#define s_14065fc30_35 s_14065fc30_33
#define s_14065fc30_34 s_1405e8a60_32

#define FD_SLOTS_class_146546050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146546050_vtbl { FD_SLOTS_class_146546050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546050_vtbl) == 24, "");
#define FD_FIELDS_class_146546050 \
    uint64_t f0x8_64;
struct class_146546050 { union { struct class_146546050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546050 
#ifdef __cplusplus
struct s_14004d4a0_0 * vf2(struct s_1406fd100_32 *a2); void vf1(struct s_1431b4d50_1 *a2, struct s_1400262f0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546050) == 16, "");
struct s_14065fc30_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[128];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[49];
    uint8_t f0x119_8;
    uint8_t _pad_0x11a[806];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fc30_33) == 1096, "");

struct class_146528580;

extern const uint8_t g_146546050[];
extern uint64_t g_1498f6a00;

void sub_14065fc30(void *a1);

#ifdef __cplusplus
}
#endif
