#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"

#define FD_SLOTS_class_14671d5e0 FD_SLOTS_class_14671d490
struct class_14671d5e0_vtbl { FD_SLOTS_class_14671d5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d5e0_vtbl) == 48, "");
#define FD_FIELDS_class_14671d5e0 FD_FIELDS_class_14671d490 \
    uint8_t _pad_0x24[12]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_14671d5e0 { union { struct class_14671d5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d5e0 
#ifdef __cplusplus
struct class_14671d5e0 * ctor(); struct class_14671d5e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d5e0) == 80, "");

struct class_14671d5e0;

extern const uint8_t g_14671d5e0[];

struct class_14671d5e0 *sub_144ca3900(void);
void sub_144ca3930(uint64_t a1, struct class_14671d5e0 *a2);

#ifdef __cplusplus
}
#endif
