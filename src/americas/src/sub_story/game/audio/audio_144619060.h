#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_14671a138 FD_SLOTS_class_146640048
struct class_14671a138_vtbl { FD_SLOTS_class_14671a138 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a138_vtbl) == 16, "");
#define FD_FIELDS_class_14671a138 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[60]; \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[136]; \
    uint32_t f0x100_32; \
    uint32_t f0x104_32; \
    uint64_t f0x108_64; \
    uint8_t _pad_0x110[24]; \
    uint64_t f0x128_64;  \
    uint8_t _pad_0x130[352]; \
    uint64_t f0x290_64;  \
    uint8_t _pad_0x298[56]; \
    uint64_t f0x2d0_64;  \
    uint64_t f0x2d8_64;  \
    uint8_t _pad_0x2e0[320];
struct class_14671a138 { union { struct class_14671a138_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a138 
#ifdef __cplusplus
struct class_14671a138 * ctor(); struct class_14671a138 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a138) == 1056, "");

struct class_14671a138;

struct class_14671a138 *sub_144619060(void);

#ifdef __cplusplus
}
#endif
