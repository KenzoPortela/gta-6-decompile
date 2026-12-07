#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"

#define FD_SLOTS_class_14671d550 FD_SLOTS_class_14671d490
struct class_14671d550_vtbl { FD_SLOTS_class_14671d550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d550_vtbl) == 48, "");
#define FD_FIELDS_class_14671d550 FD_FIELDS_class_14671d490 \
    uint8_t _pad_0x24[12]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8];
struct class_14671d550 { union { struct class_14671d550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d550 
#ifdef __cplusplus
struct class_14671d550 * ctor(); struct class_14671d550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d550) == 80, "");

struct class_14671d550;

extern const uint8_t g_14671d550[];

struct class_14671d550 *sub_144ca4040(void);
void sub_144ca4070(uint64_t a1, struct class_14671d550 *a2);

#ifdef __cplusplus
}
#endif
