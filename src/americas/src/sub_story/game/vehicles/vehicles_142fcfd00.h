#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"

#define FD_SLOTS_class_1463b6830 FD_SLOTS_class_1463b4280
struct class_1463b6830_vtbl { FD_SLOTS_class_1463b6830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6830_vtbl) == 72, "");
#define FD_FIELDS_class_1463b6830 FD_FIELDS_class_1463b4280 \
    uint8_t _pad_0x34[4];
struct class_1463b6830 { union { struct class_1463b6830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6830 
#ifdef __cplusplus
struct class_1463b6830 * deleting_dtor(uint32_t a2); void vf4(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6830) == 56, "");

struct class_1463b6830;

extern const uint8_t g_1463b6830[];

void sub_142fcfd00(uint64_t a1, struct class_1463b6830 *a2);

#ifdef __cplusplus
}
#endif
