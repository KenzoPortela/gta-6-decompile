#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a30b0 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463a30b0_vtbl { FD_SLOTS_class_1463a30b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a30b0_vtbl) == 160, "");
#define FD_FIELDS_class_1463a30b0 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4];
struct class_1463a30b0 { union { struct class_1463a30b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a30b0 
#ifdef __cplusplus
struct class_1463a30b0 * ctor(); uint64_t vf17(void *a2, struct s_142ef8400_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a30b0) == 48, "");

struct class_1463a30b0;

void sub_142ef83f0(uint64_t a1, struct class_1463a30b0 *a2);

#ifdef __cplusplus
}
#endif
