#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_141dc8a50_33 s_140005030_32

#define FD_SLOTS_class_1465b5c60 FD_SLOTS_class_14654d990
struct class_1465b5c60_vtbl { FD_SLOTS_class_1465b5c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5c60_vtbl) == 160, "");
#define FD_FIELDS_class_1465b5c60 FD_FIELDS_class_14654d990 \
    uint8_t _pad_0x1b0[20]; \
    uint32_t f0x1c4_32; \
    uint8_t _pad_0x1c8[8]; \
    uint64_t f0x1d0_64; \
    uint8_t _pad_0x1d8[20]; \
    uint32_t f0x1ec_32; \
    uint8_t _pad_0x1f0[8]; \
    uint64_t f0x1f8_64; \
    uint8_t _pad_0x200[20]; \
    uint32_t f0x214_32; \
    uint8_t _pad_0x218[8]; \
    uint64_t f0x220_64; \
    uint8_t _pad_0x228[20]; \
    uint32_t f0x23c_32; \
    uint8_t _pad_0x240[8]; \
    uint64_t f0x248_64; \
    uint8_t _pad_0x250[8]; \
    union { uint64_t f0x258_64; struct class_146187b80 *f0x258_p; }; \
    uint32_t f0x260_32;
struct class_1465b5c60 { union { struct class_1465b5c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5c60 
#ifdef __cplusplus
int8_t vf18(); struct class_1465b5c60 * ctor(); struct class_1465b5c60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5c60) == 612, "");
#define s_141dc8a50_32 class_14654bc50

void sub_141dc8a50(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);

#ifdef __cplusplus
}
#endif
