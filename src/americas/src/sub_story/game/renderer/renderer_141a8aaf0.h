#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146716dc0 FD_SLOTS_class_1463cd890
struct class_146716dc0_vtbl { FD_SLOTS_class_146716dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716dc0_vtbl) == 392, "");
#define FD_FIELDS_class_146716dc0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7];
struct class_146716dc0 { union { struct class_146716dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716dc0 
#ifdef __cplusplus
uint64_t vf42(struct s_14023cbc0_0 *a2, uint32_t a3); uint64_t vf44(); uint64_t vf45(); void sub_144c3afc0(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716dc0) == 168, "");
#define s_141a8aaf0_0 class_146716dc0

#define s_141a8aaf0_0 class_146716dc0
struct class_146716dc0;

float sub_141a8aaf0(struct s_141a8aaf0_0 *a1);

#ifdef __cplusplus
}
#endif
