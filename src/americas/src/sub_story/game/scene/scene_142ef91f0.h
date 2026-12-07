#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a2ef0 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26;
struct class_1463a2ef0_vtbl { FD_SLOTS_class_1463a2ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2ef0_vtbl) == 216, "");
#define FD_FIELDS_class_1463a2ef0 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[36]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[36]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    uint8_t _pad_0x74[12];
struct class_1463a2ef0 { union { struct class_1463a2ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2ef0 
#ifdef __cplusplus
struct class_1463a2ef0 * ctor(); uint64_t vf22(void *a2); void vf18(void *a2, struct s_140006000_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2ef0) == 128, "");

struct class_1463a2ef0;

void sub_142ef91f0(uint64_t a1, struct class_1463a2ef0 *a2);

#ifdef __cplusplus
}
#endif
