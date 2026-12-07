#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_141fe7da0_2 s_140051d40_34

#define FD_SLOTS_class_1463a2510 FD_SLOTS_class_1463a2290 \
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
struct class_1463a2510_vtbl { FD_SLOTS_class_1463a2510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2510_vtbl) == 216, "");
#define FD_FIELDS_class_1463a2510 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[20];
struct class_1463a2510 { union { struct class_1463a2510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2510 
#ifdef __cplusplus
struct class_1463a2510 * ctor(); void vf18(uint64_t a2, struct s_140051d40_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2510) == 56, "");

struct class_1463a2510;
struct s_140051d40_34;


#ifdef __cplusplus
}
#endif
