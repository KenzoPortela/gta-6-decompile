#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445adee0.h"
#define s_144596770_1 s_140014c20_0
#define s_144596770_33 s_140096f50_41

#define FD_SLOTS_class_146638dc0 FD_SLOTS_class_146638dd0
struct class_146638dc0_vtbl { FD_SLOTS_class_146638dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638dc0_vtbl) == 16, "");
#define FD_FIELDS_class_146638dc0 FD_FIELDS_class_146638dd0 \
    uint64_t f0x18_64;
struct class_146638dc0 { union { struct class_146638dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638dc0) == 32, "");
struct s_144596770_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[800];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[176];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596770_0) == 1056, "");
struct s_144596770_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596770_32) == 56, "");

struct s_144596770_0;
struct s_140014c20_0;

extern const uint8_t g_146638dc0[];
extern const uint8_t g_146638dd0[];

void sub_144596770(struct s_144596770_0 *a1, struct s_144596770_1 *a2);

#ifdef __cplusplus
}
#endif
