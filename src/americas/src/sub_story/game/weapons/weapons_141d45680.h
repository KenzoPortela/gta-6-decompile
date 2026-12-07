#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"

#define FD_SLOTS_class_1463e3630 FD_SLOTS_class_1463df050
struct class_1463e3630_vtbl { FD_SLOTS_class_1463e3630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3630_vtbl) == 120, "");
#define FD_FIELDS_class_1463e3630 FD_FIELDS_class_1463df050 \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[8]; \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64;  \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64; \
    uint64_t f0xd8_64;
struct class_1463e3630 { union { struct class_1463e3630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3630 
#ifdef __cplusplus
struct class_1463e3630 * deleting_dtor(uint32_t a2); uint64_t vf3(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3630) == 224, "");

struct class_1463e3630;

void sub_141d45680(struct class_1463e3630 *a1);

#ifdef __cplusplus
}
#endif
