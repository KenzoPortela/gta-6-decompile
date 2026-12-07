#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670db20 FD_SLOTS_class_1463cd890
struct class_14670db20_vtbl { FD_SLOTS_class_14670db20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670db20_vtbl) == 392, "");
#define FD_FIELDS_class_14670db20 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_14670db20 { union { struct class_14670db20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670db20 
#ifdef __cplusplus
int32_t vf15(struct s_140007de0_32 *a2); struct s_140060340_1 * vf44(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670db20) == 168, "");

struct class_14670db20;

extern const uint8_t g_14670db20[];

struct class_14670db20 *sub_144c8de30(uint64_t a1);

#ifdef __cplusplus
}
#endif
