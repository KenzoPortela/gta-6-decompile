#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"

#define FD_SLOTS_class_1463aad40 FD_SLOTS_class_14639f3e0
struct class_1463aad40_vtbl { FD_SLOTS_class_1463aad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aad40_vtbl) == 24, "");
#define FD_FIELDS_class_1463aad40 FD_FIELDS_class_14639f3e0 \
    uint8_t _pad_0x1e[2]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463aad40 { union { struct class_1463aad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aad40 
#ifdef __cplusplus
struct class_14639f840 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aad40) == 64, "");

struct class_1463aad40;

extern const uint8_t g_1463aad40[];

struct class_1463aad40 *sub_142f11ed0(void);
void sub_142f11f20(uint64_t a1, struct class_1463aad40 *a2);

#ifdef __cplusplus
}
#endif
