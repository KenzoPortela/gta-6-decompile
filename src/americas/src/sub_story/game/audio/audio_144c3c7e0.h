#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146709d20 FD_SLOTS_class_1463cd890
struct class_146709d20_vtbl { FD_SLOTS_class_146709d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709d20_vtbl) == 392, "");
#define FD_FIELDS_class_146709d20 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[3]; \
    uint32_t f0x9c_32;
struct class_146709d20 { union { struct class_146709d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709d20 
#ifdef __cplusplus
int32_t sub_144c3cc80(); int32_t sub_144c3ce30(struct class_1463cd830 *a2); int32_t sub_144c3cf00(struct class_1463cd830 *a2); int32_t vf15(struct class_1463cd830 *a2); int32_t vf16(); int32_t vf18(struct class_1463cd830 *a2); int32_t vf44(); int8_t sub_144c3cf70(struct class_1463cd830 *a2); struct class_146709d20 * ctor(uint64_t a2); uint64_t vf17(struct s_14023cbc0_0 *a2); void vf13(struct s_140382e80_32 *a2); void vf19(struct s_14023cbc0_0 *a2); void vf40(struct s_14023cbc0_0 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709d20) == 160, "");

struct class_146709d20;

extern const uint8_t g_146709d20[];

uint64_t sub_144c3c7e0(uint64_t a1);
struct class_146709d20 *sub_144c3c810(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
