#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146716440 FD_SLOTS_class_1463cd890
struct class_146716440_vtbl { FD_SLOTS_class_146716440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716440_vtbl) == 392, "");
#define FD_FIELDS_class_146716440 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32;
struct class_146716440 { union { struct class_146716440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716440 
#ifdef __cplusplus
int32_t vf15(); struct class_146716440 * deleting_dtor(uint32_t a2); uint64_t vf13(struct s_144c3c3b0_1 *a2); uint64_t vf16(); uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716440) == 168, "");

struct class_146716440;

extern const uint8_t g_146716440[];

struct class_146716440 *sub_144c3c280(uint64_t a1);
struct class_146716440 *sub_144c3c2d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
