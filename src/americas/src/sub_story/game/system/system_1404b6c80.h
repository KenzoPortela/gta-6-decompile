#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_1404b6c90_0 s_1401a3360_32
#define s_1404b6c90_32 s_1401bc750_32

#define FD_SLOTS_class_146675980 FD_SLOTS_class_146675860
struct class_146675980_vtbl { FD_SLOTS_class_146675980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675980_vtbl) == 40, "");
#define FD_SLOTS_class_146678bd0 FD_SLOTS_class_14668b560
struct class_146678bd0_vtbl { FD_SLOTS_class_146678bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678bd0_vtbl) == 184, "");
#define FD_FIELDS_class_146675980 FD_FIELDS_class_146675860
struct class_146675980 { union { struct class_146675980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675980 
#ifdef __cplusplus
struct class_146675980 * ctor(); void vf2(struct s_1450bfc70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675980) == 48, "");
#define FD_FIELDS_class_146678bd0 FD_FIELDS_class_14668b560
struct class_146678bd0 { union { struct class_146678bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678bd0 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_146678bd0 * ctor(void *a2); struct class_146678bd0 * vf0(uint32_t a2); uint64_t vf5(struct s_14005c400_0 *a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678bd0) == 248, "");
struct s_1404b6c90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6c90_1) == 16, "");
struct s_1404b6c90_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6c90_33) == 272, "");
struct s_1404b6ec0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[192];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[64];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[60];
    uint64_t f0x1b4_64;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[48];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[8];
    uint64_t f0x1fc_64;
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ec0_0) == 520, "");
#define s_1404b6de0_0 class_14633ce90
#define s_1404b6d70_0 class_146675980
#define s_1404b6de0_1 class_1466759b0
#define s_1404b6dc0_0 class_146675d60

struct class_146675860;
struct class_146675980;
struct class_1466759b0;
struct class_146678bd0;
struct s_1401a3360_32;
struct s_1404b6c90_1;
#define s_1404b6de0_0 class_14633ce90
struct class_14633ce90;
struct s_1404b6ec0_0;
#define s_144ff22e0_0 class_14633ce90
struct class_14633ce90;

extern const v256_t g_14617b0a0;
extern const uint8_t g_146675980[];
extern const uint8_t g_1466759b0[];
extern const uint8_t g_146678bd0[];
extern uint8_t g_149fe6528[];

uint64_t sub_1404b6c80(struct s_1404b6c90_0 *a1, struct s_1404b6c90_1 *a2);
struct class_146678bd0 *sub_1404b6c90(struct s_1404b6c90_0 *a1, struct s_1404b6c90_1 *a2);
void sub_1404b6d70(struct class_146675860 *a1, struct s_144ff22e0_0 *a2, void *a3);
void sub_1404b6dc0(struct class_1466759b0 *a1, struct s_144ff22e0_0 *a2);
void sub_1404b6de0(struct s_1404b6de0_0 *a1, struct class_1466759b0 *a2);
struct s_1404b6ec0_0 *sub_1404b6ec0(struct s_1404b6ec0_0 *a1);

#ifdef __cplusplus
}
#endif
