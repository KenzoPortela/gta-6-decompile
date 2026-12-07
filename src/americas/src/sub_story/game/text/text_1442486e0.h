#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141be71f0.h"
#define s_144248b20_32 s_1400016d0_33
#define s_1442488d0_0 s_140007f80_0
#define s_144248cb0_32 s_14014c3a0_33
#define s_144248cb0_0 s_140e075a0_0
#define s_144248cb0_34 s_140e075a0_32
#define s_144248950_32 s_1442488d0_32
#define s_1442488d0_34 s_140001830_35
#define s_144248d70_32 s_1407fe150_1

#define FD_SLOTS_class_1465b9f70 FD_SLOTS_class_1465bec00
struct class_1465b9f70_vtbl { FD_SLOTS_class_1465b9f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9f70_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9f70 FD_FIELDS_class_1465bec00
struct class_1465b9f70 { union { struct class_1465b9f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9f70 
#ifdef __cplusplus
struct class_1465b9f70 * ctor(struct class_146647080 *a2); struct class_1465b9f70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9f70) == 1640, "");
struct s_1442488d0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[180];
    uint8_t f0x29c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442488d0_32) == 669, "");
struct s_1442488d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442488d0_33) == 24, "");
struct s_144248b20_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[268];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[872];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144248b20_33) == 1364, "");
struct s_144248cb0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[452];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144248cb0_33) == 488, "");
#define s_144248950_0 class_1465bec00
#define s_144248c70_0 class_1465bec00
#define s_1442486e0_32 class_146628a10
#define s_144248f60_32 class_146628a10
#define s_144248950_33 class_146647080
#define s_144248c70_32 class_146647080

struct class_1465b9f70;
struct class_1465bec00;

extern const uint8_t g_1465b9f70[];

void sub_1442488d0(struct class_1465bec00 *a1);
void sub_144248950(struct class_1465bec00 *a1);
int8_t sub_144248b20(void *a1, void *a2, void *a3);
void sub_144248c70(struct class_1465bec00 *a1, float a2, float a3);
uint64_t sub_144248cb0(struct class_1465bec00 *a1);

#ifdef __cplusplus
}
#endif
