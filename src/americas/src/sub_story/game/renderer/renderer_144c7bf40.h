#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670fdd0 FD_SLOTS_class_1463cd890
struct class_14670fdd0_vtbl { FD_SLOTS_class_14670fdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670fdd0_vtbl) == 392, "");
#define FD_FIELDS_class_14670fdd0 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_14670fdd0 { union { struct class_14670fdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670fdd0 
#ifdef __cplusplus
int32_t vf40(struct s_14012e780_1 *a2, uint32_t a3); int32_t vf42(struct s_14012e780_1 *a2, uint32_t a3); int32_t vf7(); uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670fdd0) == 160, "");

struct class_14670fdd0;

extern const uint8_t g_14670fdd0[];

struct class_14670fdd0 *sub_144c7bf40(uint64_t a1);
struct class_14670fdd0 *sub_144c7bf80(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
