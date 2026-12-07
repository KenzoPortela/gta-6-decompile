#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466ff020 FD_SLOTS_class_1463cd890
struct class_1466ff020_vtbl { FD_SLOTS_class_1466ff020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff020_vtbl) == 392, "");
#define FD_FIELDS_class_1466ff020 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_1466ff020 { union { struct class_1466ff020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff020 
#ifdef __cplusplus
struct class_1466ff020 * ctor(uint64_t a2); uint64_t vf40(struct s_144c8e110_1 *a2, uint32_t a3); uint64_t vf44(); void vf42(struct s_144c3df10_1 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff020) == 160, "");

struct class_1466ff020;

extern const uint8_t g_1466ff020[];

uint64_t sub_144c8e030(uint64_t a1);
struct class_1466ff020 *sub_144c8e060(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
