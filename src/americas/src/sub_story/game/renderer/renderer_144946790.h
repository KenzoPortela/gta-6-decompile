#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144946690.h"

#define FD_SLOTS_class_1466a2370 FD_SLOTS_class_1466a22f0
struct class_1466a2370_vtbl { FD_SLOTS_class_1466a2370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2370_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2370 FD_FIELDS_class_1466a22f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[68];
struct class_1466a2370 { union { struct class_1466a2370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2370 
#ifdef __cplusplus
struct class_146698320 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2370) == 80, "");

struct class_1466a2370;

extern const uint8_t g_1466a2370[];

struct class_1466a2370 *sub_144946790(void);
void sub_1449467f0(uint64_t a1, struct class_1466a2370 *a2);

#ifdef __cplusplus
}
#endif
