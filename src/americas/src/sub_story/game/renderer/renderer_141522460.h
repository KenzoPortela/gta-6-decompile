#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"

#define FD_SLOTS_class_1463057b0 FD_SLOTS_class_146305770
struct class_1463057b0_vtbl { FD_SLOTS_class_1463057b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463057b0_vtbl) == 64, "");
#define FD_FIELDS_class_1463057b0 FD_FIELDS_class_146305770 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463057b0 { union { struct class_1463057b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463057b0 
#ifdef __cplusplus
struct class_1463057b0 * ctor(); struct class_1463057b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463057b0) == 32, "");

struct class_1463057b0;

struct class_1463057b0 *sub_141522460(void);

#ifdef __cplusplus
}
#endif
