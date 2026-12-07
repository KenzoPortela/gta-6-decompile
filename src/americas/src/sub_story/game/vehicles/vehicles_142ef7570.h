#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a3150 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463a3150_vtbl { FD_SLOTS_class_1463a3150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3150_vtbl) == 160, "");
#define FD_FIELDS_class_1463a3150 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1463a3150 { union { struct class_1463a3150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3150 
#ifdef __cplusplus
struct class_1463a3150 * ctor(); uint64_t vf16(uint64_t a2, struct s_140050480_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3150) == 48, "");

struct class_1463a3150;

void sub_142ef7570(uint64_t a1, struct class_1463a3150 *a2);

#ifdef __cplusplus
}
#endif
