#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146708bf0 FD_SLOTS_class_1463cd890
struct class_146708bf0_vtbl { FD_SLOTS_class_146708bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708bf0_vtbl) == 392, "");
#define FD_FIELDS_class_146708bf0 FD_FIELDS_class_1463cd890 \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    uint8_t _pad_0x9c[4];
struct class_146708bf0 { union { struct class_146708bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708bf0 
#ifdef __cplusplus
int32_t vf44(); struct class_146708bf0 * ctor(uint64_t a2); uint128_t vf42(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708bf0) == 160, "");

struct class_146708bf0;

extern const uint8_t g_146708bf0[];

uint64_t sub_144c3ef60(uint64_t a1);
struct class_146708bf0 *sub_144c3ef90(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
