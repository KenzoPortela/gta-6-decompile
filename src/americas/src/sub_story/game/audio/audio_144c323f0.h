#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c32650_0 s_140096f50_193

#define FD_SLOTS_class_146718bd0 FD_SLOTS_class_1463cd890
struct class_146718bd0_vtbl { FD_SLOTS_class_146718bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718bd0_vtbl) == 392, "");
#define FD_FIELDS_class_146718bd0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_146718bd0 { union { struct class_146718bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718bd0 
#ifdef __cplusplus
struct class_146718bd0 * deleting_dtor(uint32_t a2); uint64_t sub_144c32640(); uint64_t sub_144c32680(); void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718bd0) == 160, "");
struct s_144c324f0_32 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c324f0_32) == 116, "");
#define s_144c32680_0 class_146718bd0

struct class_146718bd0;
struct s_140096f50_193;

extern const uint8_t g_146718bd0[];

struct class_146718bd0 *sub_144c323f0(uint64_t a1);
struct class_146718bd0 *sub_144c32430(uint64_t a1, void *a2);
int32_t sub_144c32650(struct s_144c32650_0 *a1);

#ifdef __cplusplus
}
#endif
