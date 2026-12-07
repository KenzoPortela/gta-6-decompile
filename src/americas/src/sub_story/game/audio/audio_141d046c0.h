#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_14636fe20 FD_SLOTS_class_1466e5550
struct class_14636fe20_vtbl { FD_SLOTS_class_14636fe20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fe20_vtbl) == 48, "");
#define FD_FIELDS_class_14636fe20 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[12];
struct class_14636fe20 { union { struct class_14636fe20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fe20 
#ifdef __cplusplus
struct class_14636f5e0 * vf1(); struct class_14636fe20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fe20) == 192, "");

struct class_14636fe20;

extern const uint8_t g_14636fe20[];


#ifdef __cplusplus
}
#endif
