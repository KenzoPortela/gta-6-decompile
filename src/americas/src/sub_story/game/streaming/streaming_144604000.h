#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fc0.h"

#define FD_SLOTS_class_146645bb8 FD_SLOTS_class_146645b98
struct class_146645bb8_vtbl { FD_SLOTS_class_146645bb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645bb8_vtbl) == 16, "");
#define FD_FIELDS_class_146645bb8 FD_FIELDS_class_146645b98 \
    uint8_t _pad_0x50[96]; \
    uint8_t f0xb0_8; \
    uint8_t _pad_0xb1[15];
struct class_146645bb8 { union { struct class_146645bb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645bb8 
#ifdef __cplusplus
struct class_146645bb8 * ctor(); struct class_146645bb8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645bb8) == 192, "");

struct class_146645bb8;

extern const uint8_t g_146645bb8[];

struct class_146645bb8 *sub_144604000(void);
void sub_144604030(uint64_t a1, struct class_146645bb8 *a2);

#ifdef __cplusplus
}
#endif
