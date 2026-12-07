#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

#define FD_SLOTS_class_146734ed0 FD_SLOTS_class_146734d30
struct class_146734ed0_vtbl { FD_SLOTS_class_146734ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146734ed0_vtbl) == 208, "");
#define FD_FIELDS_class_146734ed0 FD_FIELDS_class_146734d30 \
    uint64_t f0xb8_64; \
    uint8_t _pad_0xc0[8]; \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64;
struct class_146734ed0 { union { struct class_146734ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146734ed0 
#ifdef __cplusplus
struct class_146734ed0 * ctor_2(struct class_14663eae8 *a2, struct class_146735790 *a3); struct class_146734ed0 * vf2(uint32_t a2); uint64_t vf24(uint64_t a2, void *a3, struct s_1402c0250_2 *a4, uint64_t a5); void ctor(); void vf0(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146734ed0) == 216, "");

struct class_146734ed0;

extern const uint8_t g_146734ed0[];


#ifdef __cplusplus
}
#endif
