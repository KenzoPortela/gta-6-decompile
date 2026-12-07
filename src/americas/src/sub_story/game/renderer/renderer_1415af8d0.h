#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd090.h"
#define s_1415afaa0_32 s_1400016d0_33
#define s_1415afc20_0 s_1400016d0_33
#define s_1415afca0_0 s_140073c90_0
#define s_1415afca0_1 s_140073c90_32
#define s_1415af8d0_33 s_14001b020_1
#define s_1415af8d0_34 s_140015330_32
#define s_1415afa00_0 s_14004cb50_0
#define s_1415afa50_33 s_14004cba0_33
#define s_1415afa50_34 s_14001b020_1
#define s_1415afaa0_33 s_1400b0140_32
#define s_1415afaa0_34 s_14013e7e0_32
#define s_1415afaa0_35 s_140324010_32
#define s_1415afd20_1 s_1400095e0_35
#define s_1415afd20_32 s_1400095e0_35
#define s_1415afe40_32 s_140001550_32
#define s_1415afe40_33 s_140003a10_33
#define s_1415afe40_34 s_140003fc0_33

#define FD_SLOTS_class_146235a20 FD_SLOTS_class_1462c6290
struct class_146235a20_vtbl { FD_SLOTS_class_146235a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146235a20_vtbl) == 1128, "");
#define FD_FIELDS_class_146235a20 FD_FIELDS_class_1462c6290
struct class_146235a20 { union { struct class_146235a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146235a20 
#ifdef __cplusplus
int32_t vf7(struct s_14003aff0_32 *a2, uint64_t a3); int8_t vf2(struct s_1426fd230_1 *a2); struct class_146235a20 * ctor(struct s_1400016d0_33 *a2); struct class_146235a20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146235a20) == 1640, "");
struct s_1415afa50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415afa50_0) == 16, "");
struct s_1415afa50_32 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415afa50_32) == 640, "");
struct s_1415afc70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415afc70_0) == 40, "");
#define s_1415afa00_2 class_146528d70
#define s_1415af8d0_32 class_146628a10

struct class_146528d70;
struct s_14004cb50_0;
#define s_1415afa00_2 class_146528d70
struct class_146528d70;
struct s_1415afa50_0;
struct s_1400016d0_33;
struct s_1415afc70_0;
struct s_140073c90_0;
struct s_140073c90_32;
struct s_1400095e0_35;

extern const uint8_t g_146528d70[];

uint64_t sub_1415af8d0(void *a1, uint64_t a2, uint32_t a3, struct class_146528d70 *a4);
void sub_1415afa00(struct s_1415afa00_0 *a1, uint64_t a2, struct s_1415afa00_2 *a3);
void sub_1415afa50(struct s_1415afa50_0 *a1, uint64_t a2);
void sub_1415afc10(struct s_1415afc20_0 *a1);
void sub_1415afc20(struct s_1415afc20_0 *a1);
struct s_1415afc70_0 *sub_1415afc70(struct s_1415afc70_0 *a1);
void sub_1415afca0(struct s_1415afca0_0 *a1, struct s_1415afca0_1 *a2, uint8_t a3);
int32_t sub_1415afd20(uint32_t a1, struct s_1415afd20_1 *a2);

#ifdef __cplusplus
}
#endif
