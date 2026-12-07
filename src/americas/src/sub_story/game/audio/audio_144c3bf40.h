#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146716780 FD_SLOTS_class_1463cd890
struct class_146716780_vtbl { FD_SLOTS_class_146716780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716780_vtbl) == 392, "");
#define FD_FIELDS_class_146716780 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_146716780 { union { struct class_146716780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716780 
#ifdef __cplusplus
uint64_t vf13(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716780) == 160, "");

struct class_146716780;

extern const uint8_t g_146716780[];

struct class_146716780 *sub_144c3bf40(uint64_t a1);
struct class_146716780 *sub_144c3bf80(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
