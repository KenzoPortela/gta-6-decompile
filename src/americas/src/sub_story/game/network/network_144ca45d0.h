#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"

#define FD_SLOTS_class_14671d4c0 FD_SLOTS_class_14671d490
struct class_14671d4c0_vtbl { FD_SLOTS_class_14671d4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d4c0_vtbl) == 48, "");
#define FD_SLOTS_class_14671e200 FD_SLOTS_class_14671d4c0
struct class_14671e200_vtbl { FD_SLOTS_class_14671e200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e200_vtbl) == 48, "");
#define FD_FIELDS_class_14671d4c0 FD_FIELDS_class_14671d490 \
    uint8_t _pad_0x24[28]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[15];
struct class_14671d4c0 { union { struct class_14671d4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d4c0 
#ifdef __cplusplus
struct class_14671d4c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d4c0) == 80, "");
#define FD_FIELDS_class_14671e200 FD_FIELDS_class_14671d4c0 \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[12];
struct class_14671e200 { union { struct class_14671e200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e200 
#ifdef __cplusplus
struct class_14671e200 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e200) == 112, "");

struct class_14671e200;

extern const uint8_t g_14671e200[];

struct class_14671e200 *sub_144ca45d0(void);
void sub_144ca4620(uint64_t a1, struct class_14671e200 *a2);

#ifdef __cplusplus
}
#endif
