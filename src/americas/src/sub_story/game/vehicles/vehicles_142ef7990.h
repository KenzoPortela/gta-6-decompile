#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463ae300 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463ae300_vtbl { FD_SLOTS_class_1463ae300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae300_vtbl) == 160, "");
#define FD_FIELDS_class_1463ae300 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463ae300 { union { struct class_1463ae300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae300 
#ifdef __cplusplus
void vf16(uint64_t a2, struct s_14001a900_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae300) == 40, "");

struct class_1463ae300;

extern const uint8_t g_1463ae300[];

void sub_142ef7990(uint64_t a1, struct class_1463ae300 *a2);

#ifdef __cplusplus
}
#endif
