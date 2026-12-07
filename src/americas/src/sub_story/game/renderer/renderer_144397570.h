#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1443975f0.h"

#define FD_SLOTS_class_1465ecac0 FD_SLOTS_class_1465eca90
struct class_1465ecac0_vtbl { FD_SLOTS_class_1465ecac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecac0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecac0 FD_FIELDS_class_1465eca90 \
    uint8_t _pad_0x130[16];
struct class_1465ecac0 { union { struct class_1465ecac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecac0 
#ifdef __cplusplus
struct class_1465ecac0 * ctor(); struct class_1465ecac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecac0) == 320, "");

struct class_1465ecac0;

void sub_144397570(uint64_t a1, struct class_1465ecac0 *a2);

#ifdef __cplusplus
}
#endif
