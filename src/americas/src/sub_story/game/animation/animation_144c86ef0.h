#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467006d0 FD_SLOTS_class_1463cd890
struct class_1467006d0_vtbl { FD_SLOTS_class_1467006d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467006d0_vtbl) == 392, "");
#define FD_FIELDS_class_1467006d0 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_1467006d0 { union { struct class_1467006d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467006d0 
#ifdef __cplusplus
int32_t vf44(); struct class_1467006d0 * ctor(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467006d0) == 160, "");

struct class_1467006d0;

extern const uint8_t g_1467006d0[];

uint64_t sub_144c86ef0(uint64_t a1);
struct class_1467006d0 *sub_144c86f20(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
