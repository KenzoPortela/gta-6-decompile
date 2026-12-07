#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463adc70 FD_SLOTS_class_1463a2290 \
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
struct class_1463adc70_vtbl { FD_SLOTS_class_1463adc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463adc70_vtbl) == 216, "");
#define FD_FIELDS_class_1463adc70 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463adc70 { union { struct class_1463adc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463adc70 
#ifdef __cplusplus
uint64_t vf18(void *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463adc70) == 48, "");

struct class_1463adc70;

extern const uint8_t g_1463adc70[];

struct class_1463adc70 *sub_142efad30(void);
void sub_142efad70(uint64_t a1, struct class_1463adc70 *a2);

#ifdef __cplusplus
}
#endif
