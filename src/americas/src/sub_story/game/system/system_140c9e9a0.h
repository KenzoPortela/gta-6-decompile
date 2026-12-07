#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#define s_140c9ee60_0 s_1403ab770_0
#define s_140c9ee00_0 s_14098cbc0_0
#define s_140c9ef50_0 s_1409e66c0_0
#define s_140c9e9a0_33 s_14001b020_1
#define s_140c9e9a0_34 s_14034c3e0_32
#define s_140c9ead0_0 s_14004cb50_0
#define s_140c9eb20_33 s_14004cba0_33
#define s_140c9eb20_34 s_14001b020_1
#define s_140c9eb70_32 s_14003d080_35
#define s_140c9eb70_33 s_140040480_32
#define s_140c9eb70_34 s_140082b10_32
#define s_140c9eb70_35 s_140060340_1
#define s_140c9eb70_36 s_140001000_32
#define s_140c9ed70_0 s_140001830_35
#define s_140c9efc0_32 s_140001550_32
#define s_140c9efc0_33 s_140003a10_33
#define s_140c9efc0_34 s_140003fc0_33
#define s_140c9efc0_35 s_140003a10_33
#define s_140c9efc0_36 s_140003a10_33
#define s_140c9efc0_37 s_140003a10_33
#define s_140c9efc0_38 s_140003a10_33
#define s_140c9efc0_39 s_140003a10_33
#define s_140c9efc0_40 s_140003a10_33
#define s_140c9efc0_41 s_140003a10_33
#define s_140c9efc0_42 s_140003a10_33
#define s_140c9efc0_43 s_140003a10_33
#define s_140c9efc0_44 s_140003a10_33
#define s_140c9efc0_45 s_140003a10_33
#define s_140c9efc0_46 s_140003a10_33

#define FD_SLOTS_class_14634d3a0 FD_SLOTS_class_146354540
struct class_14634d3a0_vtbl { FD_SLOTS_class_14634d3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d3a0_vtbl) == 80, "");
#define FD_SLOTS_class_146369ae0 FD_SLOTS_class_146369ab0
struct class_146369ae0_vtbl { FD_SLOTS_class_146369ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369ae0_vtbl) == 40, "");
#define FD_SLOTS_class_146369b10 FD_SLOTS_class_146369ab0
struct class_146369b10_vtbl { FD_SLOTS_class_146369b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369b10_vtbl) == 40, "");
#define FD_SLOTS_class_146369b40 FD_SLOTS_class_146369ab0
struct class_146369b40_vtbl { FD_SLOTS_class_146369b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369b40_vtbl) == 40, "");
#define FD_SLOTS_class_146474e80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146474e80_vtbl { FD_SLOTS_class_146474e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146474e80_vtbl) == 16, "");
#define FD_FIELDS_class_14634d3a0 FD_FIELDS_class_146354540
struct class_14634d3a0 { union { struct class_14634d3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d3a0 
#ifdef __cplusplus
struct class_14634d3a0 * ctor(); struct class_14634d3a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d3a0) == 132, "");
#define FD_FIELDS_class_146369ae0 FD_FIELDS_class_146369ab0
struct class_146369ae0 { union { struct class_146369ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369ae0 
#ifdef __cplusplus
struct class_146369ae0 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369ae0) == 16, "");
#define FD_FIELDS_class_146369b10 FD_FIELDS_class_146369ab0 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32;
struct class_146369b10 { union { struct class_146369b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369b10 
#ifdef __cplusplus
struct class_146369b10 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369b10) == 36, "");
#define FD_FIELDS_class_146369b40 FD_FIELDS_class_146369ab0 \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint64_t f0x1c_64; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[4]; \
    uint8_t f0x2c_8;
struct class_146369b40 { union { struct class_146369b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369b40 
#ifdef __cplusplus
struct class_146369b40 * ctor(void *a2); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369b40) == 45, "");
#define FD_FIELDS_class_146474e80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[32]; \
            uint32_t f0x54_32; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[70]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_146474e80 { union { struct class_146474e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146474e80 
#ifdef __cplusplus
struct class_146474e80 * ctor_2(); struct class_146474e80 * ctor_3(struct s_1435f8650_1 *a2); struct class_146474e80 * deleting_dtor(uint64_t a2); void ctor(); void ctor_4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146474e80) == 112, "");
struct s_140c9eb20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9eb20_0) == 16, "");
struct s_140c9eb20_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9eb20_32) == 1096, "");
struct s_140c9eef0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[2627];
    union { uint32_t f0xb14_32; float f0xb14_f32; };
    uint8_t _pad_0xb18[4];
    uint32_t f0xb1c_32;
    uint8_t _pad_0xb20[16];
    uint64_t f0xb30_64;
    uint32_t f0xb38_32;
    uint8_t _pad_0xb3c[116];
    uint8_t f0xbb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9eef0_0) == 2993, "");
struct s_140c9ef60_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9ef60_1) == 40, "");
struct s_140c9ef60_32 {
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9ef60_32) == 588, "");
#define s_140c9ead0_2 class_146303640
#define s_140c9ed60_0 class_146303640
#define s_140c9ed90_0 class_146303640
#define s_140c9e9a0_32 class_146628a10

struct class_146303640;
struct class_146369ab0;
struct class_146369ae0;
struct class_146369b10;
struct class_146369b40;
struct s_14004cb50_0;
#define s_140c9ead0_2 class_146303640
struct class_146303640;
struct s_140c9eb20_0;
#define s_140c9ed60_0 class_146303640
struct class_146303640;
struct s_140001830_35;
#define s_140c9ed90_0 class_146303640
struct class_146303640;
struct s_14098cbc0_0;
struct s_1403ab770_0;
struct s_140c9eef0_0;
struct s_1409e66c0_0;
struct s_140c9ef60_1;

extern const uint8_t g_146303640[];
extern const uint8_t g_146369ab0[];
extern const uint8_t g_146369ae0[];
extern const uint8_t g_146369b10[];
extern const uint8_t g_146369b40[];
extern const uint8_t g_146472fc0[];
extern uint64_t g_1499fc958;
extern uint8_t g_1499fc960[];

uint64_t sub_140c9e9a0(void *a1, uint64_t a2, uint32_t a3, struct class_146303640 *a4);
uint64_t sub_140c9ead0(struct s_140c9ead0_0 *a1, uint64_t a2, struct s_140c9ead0_2 *a3);
void sub_140c9eb20(struct s_140c9eb20_0 *a1, uint64_t a2);
uint64_t sub_140c9ed50(uint32_t a1);
void sub_140c9ed60(struct s_140c9ed60_0 *a1, void *a2);
void sub_140c9ed70(struct s_140c9ed70_0 *a1);
void sub_140c9ed90(struct s_140c9ed90_0 *a1);
void *sub_140c9ee00(struct s_140c9ee00_0 *a1, void *a2, void *a3);
void sub_140c9ee60(struct s_140c9ee60_0 *a1, void *a2);
uint64_t sub_140c9eef0(struct s_140c9eef0_0 *a1, void *a2);
void sub_140c9ef50(struct s_140c9ef50_0 *a1);

#ifdef __cplusplus
}
#endif
