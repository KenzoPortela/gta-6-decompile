#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466ffd70 FD_SLOTS_class_1463cd890
struct class_1466ffd70_vtbl { FD_SLOTS_class_1466ffd70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ffd70_vtbl) == 392, "");
#define FD_FIELDS_class_1466ffd70 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16]; \
    uint64_t f0xc8_64; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    uint16_t f0xd8_16; \
    uint8_t _pad_0xda[6]; \
    uint64_t f0xe0_64;  \
    uint8_t f0xe8_8; \
    uint8_t f0xe9_8; \
    uint8_t _pad_0xea[6];
struct class_1466ffd70 { union { struct class_1466ffd70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ffd70 
#ifdef __cplusplus
int32_t vf15(); struct class_1466ffd70 * ctor(uint64_t a2); struct class_1466ffd70 * deleting_dtor(uint32_t a2); uint64_t sub_145e97100(); uint64_t vf44(); void * sub_145b7d5f0(); void sub_144c8ac00(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); void sub_144c8ad00(struct class_1462e6510 *a2); void sub_144c8ada0(struct s_144c8ada0_1 *a2); void vf41(struct s_1404a9040_32 *a2, uint32_t a3); void vf42(struct s_14023cbc0_0 *a2, uint64_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ffd70) == 240, "");

uint64_t sub_144c89d60(uint64_t a1);

#ifdef __cplusplus
}
#endif
