#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466ffa50 FD_SLOTS_class_1463cd890
struct class_1466ffa50_vtbl { FD_SLOTS_class_1466ffa50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ffa50_vtbl) == 392, "");
#define FD_FIELDS_class_1466ffa50 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64; \
    uint8_t f0xb0_8; \
    uint8_t _pad_0xb1[7]; \
    uint64_t f0xb8_64; \
    uint8_t _pad_0xc0[16];
struct class_1466ffa50 { union { struct class_1466ffa50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ffa50 
#ifdef __cplusplus
int32_t vf14(); struct class_1466ffa50 * ctor(uint64_t a2); struct class_1466ffa50 * deleting_dtor(uint32_t a2); uint64_t vf40(uint64_t a2, uint32_t a3); uint64_t vf44(); void vf16(); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ffa50) == 208, "");

struct class_1466ffa50;

extern const uint8_t g_1466ffa50[];

uint64_t sub_144c8af80(uint64_t a1);
struct class_1466ffa50 *sub_144c8afb0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
