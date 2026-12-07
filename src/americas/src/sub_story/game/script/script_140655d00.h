#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"

#define FD_SLOTS_class_1463244c0 FD_SLOTS_class_146321c00
struct class_1463244c0_vtbl { FD_SLOTS_class_1463244c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463244c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463244c0 FD_FIELDS_class_146321c00 \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[40]; \
    uint64_t f0xc8_64;  \
    uint16_t f0xd0_16; \
    uint8_t _pad_0xd2[6];
struct class_1463244c0 { union { struct class_1463244c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463244c0 
#ifdef __cplusplus
struct class_1463244c0 * ctor(uint64_t a2); struct class_1463244c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463244c0) == 216, "");

struct class_1463244c0;

void class_1463244c0__vf4(struct class_1463244c0 *self);

#ifdef __cplusplus
}
#endif
