#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce560.h"
#define s_140107ca0_1 s_140026960_0
#define s_140108000_33 s_140003a10_33
#define s_140108000_36 s_140007b80_0
#define s_140108000_37 s_140003a10_33
#define s_140108000_38 s_140003a10_33
#define s_140108000_39 s_140003a10_33

#define FD_SLOTS_class_1461ce3d0 FD_SLOTS_class_14655cac0
struct class_1461ce3d0_vtbl { FD_SLOTS_class_1461ce3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce3d0_vtbl) == 16, "");
#define FD_SLOTS_class_1461ce3e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall;
struct class_1461ce3e0_vtbl { FD_SLOTS_class_1461ce3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce3e0_vtbl) == 144, "");
#define FD_SLOTS_class_1461ce470 \
    fn_t vf0_deleting_dtor;
struct class_1461ce470_vtbl { FD_SLOTS_class_1461ce470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce470_vtbl) == 8, "");
#define FD_SLOTS_class_1461e0360 FD_SLOTS_class_1461e0350
struct class_1461e0360_vtbl { FD_SLOTS_class_1461e0360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0360_vtbl) == 16, "");
#define FD_SLOTS_class_14633a540 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633a540_vtbl { FD_SLOTS_class_14633a540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633a540_vtbl) == 40, "");
#define FD_SLOTS_class_14655ce30 FD_SLOTS_class_1461ce3e0
struct class_14655ce30_vtbl { FD_SLOTS_class_14655ce30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ce30_vtbl) == 144, "");
#define FD_FIELDS_class_1461ce3d0 FD_FIELDS_class_14655cac0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x80[64]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[132]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[7]; \
            uint64_t f0x158_64; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[4]; \
            uint64_t f0x168_64; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[4]; \
            uint64_t f0x178_64; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[4]; \
            uint64_t f0x188_64; \
            uint16_t f0x190_16; \
            uint16_t f0x192_16; \
            uint8_t _pad_0x194[4]; \
            uint64_t f0x198_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[203]; \
            uint32_t f0x14b_32; \
            uint8_t _pad1_0x14f[19]; \
            uint16_t f0x162_16; \
            uint8_t _pad1_0x164[14]; \
            uint16_t f0x172_16; \
            uint8_t _pad1_0x174[14]; \
            uint16_t f0x182_16; \
            uint8_t _pad1_0x184[12]; \
            uint32_t f0x190_32; \
        }; \
    };
struct class_1461ce3d0 { union { struct class_1461ce3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ce3d0 
#ifdef __cplusplus
struct class_1461ce3d0 * ctor(); struct class_1461ce3d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce3d0) == 416, "");
#define FD_FIELDS_class_1461ce3e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[120]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[155]; \
            uint32_t f0xa3_32; \
        }; \
    };
struct class_1461ce3e0 { union { struct class_1461ce3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ce3e0 
#ifdef __cplusplus
struct class_1461ce3e0 * ctor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce3e0) == 176, "");
#define FD_FIELDS_class_1461ce470 \
    uint8_t _pad_0x8[128]; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;  \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_1461ce470 { union { struct class_1461ce470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ce470 
#ifdef __cplusplus
struct class_1461ce470 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce470) == 160, "");
#define FD_FIELDS_class_1461e0360 FD_FIELDS_class_1461e0350
struct class_1461e0360 { union { struct class_1461e0360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0360 
#ifdef __cplusplus
struct class_1461e0360 * ctor(void *a2); struct class_1461e0360 * ctor_2(void *a2); struct class_1461e0360 * ctor_3(void *a2); struct class_1461e0360 * ctor_5(); uint64_t ctor_4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0360) == 96, "");
#define FD_FIELDS_class_14633a540 FD_FIELDS_class_146209118
struct class_14633a540 { union { struct class_14633a540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633a540 
#ifdef __cplusplus
int32_t vf2(); struct class_14633a540 * ctor(void *a2); struct class_14633a540 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633a540) == 408, "");
#define FD_FIELDS_class_14655ce30 FD_FIELDS_class_1461ce3e0 \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64;  \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64;  \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64; \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint64_t f0xe8_64; \
    uint32_t f0xf0_32; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64; \
    uint8_t _pad_0x100[40]; \
    uint64_t f0x128_64;
struct class_14655ce30 { union { struct class_14655ce30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ce30 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, struct s_143e53bf0_0 *a3, uint32_t a4); int32_t vf11(uint32_t a2); int32_t vf14(); struct class_14655ce30 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_140285ff0_54 *a2, uint64_t a3, uint32_t a4); void vf1(uint64_t a2, struct s_1409da020_2 *a3, uint64_t a4, uint64_t a5); void vf13(uint64_t a2); void vf15(); void vf5(struct s_1409da1d0_1 *a2, struct s_1409da1d0_2 *a3, uint32_t a4, uint64_t a5); void vf6(struct s_1407625d0_1 *a2, struct s_1423d0c70_2 *a3, uint32_t a4); void vf8(struct s_140040480_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); void vf9(uint64_t a2, struct s_1401648f0_34 *a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655ce30) == 304, "");
struct s_140107cf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140107cf0_0) == 20, "");
struct s_140108000_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140108000_0) == 20, "");
struct s_140108000_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t _pad_0x7b[2];
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140108000_1) == 127, "");
struct s_140108000_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140108000_32) == 96, "");
struct s_140108000_34 {
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64;
    uint8_t _pad_0x610[3480];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140108000_34) == 5040, "");
struct s_140108000_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140108000_35) == 16, "");
#define s_140107d60_0 class_1461ce3d0
#define s_140108000_2 class_14659e650

struct class_1461ce3e0;
struct class_1461ce470;
struct class_1461ced80;
struct class_146209118;
struct class_14633a540;
struct class_14655ce30;
struct s_140026960_0;
struct s_140107cf0_0;
#define s_140107d60_0 class_1461ce3d0
struct class_1461ce3d0;
struct s_140108000_0;
struct s_140108000_1;
#define s_140108000_2 class_14659e650
struct class_14659e650;

extern const uint8_t g_1461ce3e0[];
extern const uint8_t g_1461ce470[];
extern const uint8_t g_14633a540[];
extern const uint8_t g_14655ce30[];
extern uint64_t g_1475287d8;

void sub_140107cf0(struct s_140107cf0_0 *a1, struct s_140108000_1 *a2, uint8_t a3);
void sub_140107d00(uint64_t a1, void *a2);
struct class_146209118 *sub_140107d20(struct class_146209118 *a1, uint32_t a2);
void sub_140107d60(struct s_140107d60_0 *a1);
void sub_140108000(struct s_140108000_0 *a1, struct s_140108000_1 *a2, struct s_140108000_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
