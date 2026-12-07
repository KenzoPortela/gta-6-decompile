#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467124c0 FD_SLOTS_class_1463cd890
struct class_1467124c0_vtbl { FD_SLOTS_class_1467124c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467124c0_vtbl) == 392, "");
#define FD_FIELDS_class_1467124c0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_1467124c0 { union { struct class_1467124c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467124c0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); int32_t vf44(); uint64_t vf16(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467124c0) == 160, "");

struct class_1467124c0;

extern const uint8_t g_1467124c0[];

struct class_1467124c0 *sub_144c6e310(uint64_t a1);
struct class_1467124c0 *sub_144c6e350(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
