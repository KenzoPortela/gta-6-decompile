#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146702df0 FD_SLOTS_class_1463cd890
struct class_146702df0_vtbl { FD_SLOTS_class_146702df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702df0_vtbl) == 392, "");
#define FD_FIELDS_class_146702df0 FD_FIELDS_class_1463cd890 \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    uint8_t _pad_0x9c[4];
struct class_146702df0 { union { struct class_146702df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702df0 
#ifdef __cplusplus
struct class_146702df0 * ctor(uint64_t a2); uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702df0) == 160, "");

struct class_146702df0;

extern const uint8_t g_146702df0[];

uint64_t sub_144c7a6a0(uint64_t a1);
struct class_146702df0 *sub_144c7a6d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
