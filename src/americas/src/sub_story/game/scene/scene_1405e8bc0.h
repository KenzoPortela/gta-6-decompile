#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_141a0ea40_1 s_1400016d0_33

#define FD_SLOTS_class_1463ae1c0 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463ae1c0_vtbl { FD_SLOTS_class_1463ae1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae1c0_vtbl) == 160, "");
#define FD_FIELDS_class_1463ae1c0 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463ae1c0 { union { struct class_1463ae1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae1c0 
#ifdef __cplusplus
uint64_t vf16(void *a2, struct s_1400016d0_33 *a3); uint64_t vf18(void *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae1c0) == 48, "");

struct class_1463ae1c0;
struct s_1400016d0_33;

extern uint64_t g_14ab5ce68;


#ifdef __cplusplus
}
#endif
