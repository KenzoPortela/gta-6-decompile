#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141991d60.h"

#define FD_SLOTS_class_1463e3b00 FD_SLOTS_class_1463e3ab0
struct class_1463e3b00_vtbl { FD_SLOTS_class_1463e3b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3b00_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3b00 FD_FIELDS_class_1463e3ab0 \
    uint8_t _pad_0x210[16]; \
    uint64_t f0x220_64; \
    uint32_t f0x228_32; \
    uint8_t _pad_0x22c[16]; \
    uint64_t f0x23c_64; \
    uint8_t _pad_0x244[12];
struct class_1463e3b00 { union { struct class_1463e3b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3b00 
#ifdef __cplusplus
struct class_1463e3b00 * ctor(); struct class_1463e3b00 * deleting_dtor(uint64_t a2); struct class_1463e3bd0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3b00) == 592, "");

struct class_1463e3b00;

struct class_1463e3b00 *sub_1432cc920(void);

#ifdef __cplusplus
}
#endif
