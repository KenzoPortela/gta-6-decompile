#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146709550 FD_SLOTS_class_1463cd890
struct class_146709550_vtbl { FD_SLOTS_class_146709550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709550_vtbl) == 392, "");
#define FD_FIELDS_class_146709550 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_146709550 { union { struct class_146709550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709550 
#ifdef __cplusplus
struct class_146709550 * ctor(uint64_t a2); uint64_t vf44(); void vf40(struct s_14006d070_32 *a2, uint32_t a3); void vf42(struct s_14006d070_32 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709550) == 160, "");

struct class_146709550;

extern const uint8_t g_146709550[];

uint64_t sub_144c3e070(uint64_t a1);
struct class_146709550 *sub_144c3e0a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
