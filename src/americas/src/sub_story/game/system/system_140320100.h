#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#define s_140320100_32 s_140001550_33
#define s_140320100_33 s_14003eee0_32
#define s_140320100_34 s_140061300_0
#define s_140320100_36 s_1401774e0_33
#define s_140320100_38 s_1400e7bc0_33

#define FD_SLOTS_class_146514d80 FD_SLOTS_class_146514c20 \
    fn_t vf43; \
    fn_t vf44;
struct class_146514d80_vtbl { FD_SLOTS_class_146514d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514d80_vtbl) == 360, "");
#define FD_FIELDS_class_146514d80 FD_FIELDS_class_146514c20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x188[8]; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint8_t _pad_0x198[8]; \
            uint64_t f0x1a0_64;  \
            uint8_t _pad_0x1a8[328]; \
            uint32_t f0x2f0_32; \
            uint8_t _pad_0x2f4[4]; \
            uint64_t f0x2f8_64;  \
            uint64_t f0x300_64;  \
            uint32_t f0x308_32; \
            uint32_t f0x30c_32; \
            uint32_t f0x310_32; \
            uint8_t _pad_0x314[36]; \
            uint32_t f0x338_32; \
            uint8_t _pad_0x33c[36]; \
            uint32_t f0x360_32; \
            uint8_t _pad_0x364[4]; \
            uint32_t f0x368_32; \
            uint32_t f0x36c_32; \
            uint8_t _pad_0x370[24]; \
            uint32_t f0x388_32; \
            uint8_t _pad_0x38c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x188[8]; \
            uint64_t f0x190_64; \
            uint8_t _pad1_0x198[368]; \
            uint64_t f0x308_64; \
            uint8_t _pad1_0x310[88]; \
            uint64_t f0x368_64; \
        }; \
    };
struct class_146514d80 { union { struct class_146514d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514d80 
#ifdef __cplusplus
int32_t vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3); int32_t vf35(); int32_t vf6(struct s_1451da160_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); int8_t vf30(uint32_t a2); int8_t vf42(struct s_140fa5050_1 *a2); struct class_146514d80 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146514d80 * deleting_dtor(uint32_t a2); uint64_t vf22(struct class_14646f650 *a2, uint32_t a3); uint64_t vf25(); uint64_t vf27(struct s_140afe9c0_1 *a2); void dtor(); void sub_14068b910(void *a2, uint8_t a3); void sub_140aff090(struct s_140aff090_1 *a2, uint64_t a3); void sub_140aff260(struct s_140aff260_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7); void sub_1451da510(); void sub_145583900(struct s_140320100_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6); void vf19(struct s_140001550_33 *a2, void *a3, uint8_t a4); void vf23(); void vf38(struct s_140afe9c0_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514d80) == 912, "");
struct s_140320100_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320100_1) == 2128, "");
struct s_140320100_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[136];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320100_37) == 141, "");
struct s_140320100_39 {
    uint8_t _pad_0x0[3052];
    uint32_t f0xbec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320100_39) == 3056, "");
#define s_140320100_35 class_1462e6510

struct class_146514d80;
struct s_140320100_1;

uint64_t class_146514d80__vf44(struct class_146514d80 *self, struct s_140320100_1 *a2);

#ifdef __cplusplus
}
#endif
