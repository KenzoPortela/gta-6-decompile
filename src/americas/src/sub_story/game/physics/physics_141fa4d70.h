#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718c20.h"
#define s_141fa4d70_32 s_1400016d0_33

#define FD_SLOTS_class_1462b4dd0 FD_SLOTS_class_1462b5240
struct class_1462b4dd0_vtbl { FD_SLOTS_class_1462b4dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b4dd0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b4dd0 FD_FIELDS_class_1462b5240
struct class_1462b4dd0 { union { struct class_1462b4dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b4dd0 
#ifdef __cplusplus
struct class_1462b4dd0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b4dd0) == 1640, "");
struct s_141fa4d70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa4d70_0) == 55, "");

struct class_1462b4dd0;
struct s_141fa4d70_0;

extern const uint8_t g_1462b4dd0[];
extern const uint8_t g_1462b5240[];

void sub_141fa4d70(struct s_141fa4d70_0 *a1);

#ifdef __cplusplus
}
#endif
