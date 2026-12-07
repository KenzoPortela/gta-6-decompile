#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052f7b0.h"
#define s_142a52530_0 s_140427a00_1
#define s_142a52530_32 s_14052f920_1
#define s_142a52530_1 s_14052fe70_1
#define s_142a52530_33 s_140622d30_33

#define FD_SLOTS_class_14630e6d0 FD_SLOTS_class_14630e690
struct class_14630e6d0_vtbl { FD_SLOTS_class_14630e6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e6d0_vtbl) == 32, "");
#define FD_FIELDS_class_14630e6d0 FD_FIELDS_class_14630e690
struct class_14630e6d0 { union { struct class_14630e6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e6d0 
#ifdef __cplusplus
struct class_14630e6d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e6d0) == 40, "");
struct s_142a52430_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a52430_2) == 93, "");
struct s_142a524d0_0 {
    uint8_t _pad_0x0[292];
    uint64_t f0x124_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a524d0_0) == 300, "");

struct class_14630e6d0;
struct s_142a52430_2;
struct s_142a524d0_0;
struct s_140427a00_1;
struct s_14052fe70_1;

extern const uint8_t g_14630e6d0[];

int8_t sub_142a52430(void *a1, struct s_142a52530_0 *a2, struct s_142a52430_2 *a3);
void sub_142a524d0(struct s_142a524d0_0 *a1, void *a2);
int8_t sub_142a52530(struct s_142a52530_0 *a1, struct s_142a52530_1 *a2);

#ifdef __cplusplus
}
#endif
