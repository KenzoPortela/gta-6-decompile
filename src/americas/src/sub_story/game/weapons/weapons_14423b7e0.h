#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141b83c00.h"
#define s_14423ba40_0 s_140007f80_0
#define s_14423c620_0 s_14065f9a0_0
#define s_14423c8f0_33 s_14423ba40_32
#define s_14423baf0_32 s_1439d2cb0_2
#define s_14423c000_32 s_14423baf0_33
#define s_14423c8f0_32 s_14423baf0_33
#define s_14423c490_0 s_140003fc0_0
#define s_14423c490_32 s_140001440_32
#define s_14423c490_34 s_14041e7b0_33
#define s_14423c550_0 s_140003fc0_0
#define s_14423c550_32 s_140001440_32
#define s_14423c550_33 s_140001bf0_32
#define s_14423c620_32 s_140001440_32
#define s_14423c620_35 s_1409d8470_35
#define s_14423c620_36 s_1402ad760_32
#define s_14423c620_37 s_140001440_34
#define s_14423c7e0_0 s_140003fc0_0
#define s_14423c880_32 s_140001440_32
#define s_14423c880_33 s_1407c89b0_33

#define FD_SLOTS_class_1465b96e0 FD_SLOTS_class_1465be3b0
struct class_1465b96e0_vtbl { FD_SLOTS_class_1465b96e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b96e0_vtbl) == 112, "");
#define FD_FIELDS_class_1465b96e0 FD_FIELDS_class_1465be3b0
struct class_1465b96e0 { union { struct class_1465b96e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b96e0 
#ifdef __cplusplus
struct class_1465b96e0 * ctor(struct class_146646b60 *a2); struct class_1465b96e0 * deleting_dtor(uint32_t a2); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b96e0) == 1640, "");
struct s_14423ba40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[468];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423ba40_32) == 488, "");
struct s_14423baf0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[38];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[392];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423baf0_33) == 488, "");
struct s_14423c490_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423c490_33) == 4232, "");
struct s_14423c620_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423c620_33) == 4296, "");
struct s_14423c620_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1728];
    uint64_t f0x6d8_64;
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423c620_34) == 1762, "");
#define s_14423baf0_0 class_1465be3b0
#define s_14423c000_0 class_1465be3b0
#define s_14423c8f0_0 class_1465be3b0
#define s_14423b7e0_32 class_146628a10
#define s_14423cbf0_32 class_146628a10
#define s_14423bf70_0 class_146646b60
#define s_14423c400_0 class_146646b60

struct class_1465b96e0;
struct class_1465be3b0;
struct class_146646b60;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14065f9a0_0;
struct s_140003fc0_0;

extern const uint8_t g_1465b96e0[];
extern const uint8_t g_1465ba7c0[];

void sub_14423ba40(struct class_1465be3b0 *a1);
void sub_14423baf0(struct class_1465be3b0 *a1);
void sub_14423bf70(struct class_146646b60 *a1, void *a2, void *a3);
int32_t sub_14423c000(struct class_1465be3b0 *a1, void *a2);
int8_t sub_14423c400(struct class_146646b60 *a1, void *a2, void *a3);
uint64_t sub_14423c470(int32_t a1, uint64_t a2);
uint64_t sub_14423c490(struct s_14423c490_0 *a1);
uint64_t sub_14423c550(struct s_14423c550_0 *a1);
uint64_t sub_14423c620(struct s_14423c620_0 *a1);
int32_t sub_14423c7e0(struct s_14423c7e0_0 *a1);
void *sub_14423c880(void);
int8_t sub_14423c8d0(void *a1, uint64_t a2);
uint64_t sub_14423c8f0(struct class_1465be3b0 *a1);

#ifdef __cplusplus
}
#endif
