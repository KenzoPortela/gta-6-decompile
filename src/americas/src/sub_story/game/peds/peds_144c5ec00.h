#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146713610 FD_SLOTS_class_1463cd890
struct class_146713610_vtbl { FD_SLOTS_class_146713610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146713610_vtbl) == 392, "");
#define FD_FIELDS_class_146713610 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[8]; \
    uint8_t f0xb0_8; \
    uint8_t _pad_0xb1[7];
struct class_146713610 { union { struct class_146713610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146713610 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct s_1420855d0_0 *a2); struct class_146713610 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf3(uint64_t a2, uint8_t a3); void vf40(struct s_144c3df10_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146713610) == 184, "");

struct class_146713610;

extern const uint8_t g_146713610[];

struct class_146713610 *sub_144c5ec00(uint64_t a1);
struct class_146713610 *sub_144c5ec60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
