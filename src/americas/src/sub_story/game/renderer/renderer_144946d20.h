#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144946690.h"

#define FD_SLOTS_class_1466a22d0 FD_SLOTS_class_1466a22f0
struct class_1466a22d0_vtbl { FD_SLOTS_class_1466a22d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a22d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a22d0 FD_FIELDS_class_1466a22f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_1466a22d0 { union { struct class_1466a22d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a22d0 
#ifdef __cplusplus
struct class_146698260 * vf1(); struct class_1466a22d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a22d0) == 56, "");

struct class_1466a22d0;

extern const uint8_t g_1466a22d0[];

struct class_1466a22d0 *sub_144946d20(void);
void sub_144946d80(uint64_t a1, struct class_1466a22d0 *a2);

#ifdef __cplusplus
}
#endif
