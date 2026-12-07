#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a27d0 FD_SLOTS_class_1463a2290 \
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
struct class_1463a27d0_vtbl { FD_SLOTS_class_1463a27d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a27d0_vtbl) == 216, "");
#define FD_FIELDS_class_1463a27d0 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_1463a27d0 { union { struct class_1463a27d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a27d0 
#ifdef __cplusplus
struct class_1463a27d0 * ctor(); uint64_t vf18(uint64_t a2, struct s_142efab10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a27d0) == 48, "");

struct class_1463a27d0;

extern const uint8_t g_1463a27d0[];

struct class_1463a27d0 *sub_142efaa90(void);
void sub_142efaac0(uint64_t a1, struct class_1463a27d0 *a2);

#ifdef __cplusplus
}
#endif
