#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146701360 FD_SLOTS_class_1463cd890
struct class_146701360_vtbl { FD_SLOTS_class_146701360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701360_vtbl) == 392, "");
#define FD_FIELDS_class_146701360 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146701360 { union { struct class_146701360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701360 
#ifdef __cplusplus
struct class_146701360 * ctor(uint64_t a2); uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf42(void *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701360) == 160, "");

struct class_146701360;

extern const uint8_t g_146701360[];

uint64_t sub_144c81d90(uint64_t a1);
struct class_146701360 *sub_144c81dc0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
