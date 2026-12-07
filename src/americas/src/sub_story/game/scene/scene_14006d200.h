#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140b497d0.h"
#define s_14006d250_0 s_14006bfa0_0
#define s_14006d200_0 s_14006d010_0
#define s_14006d200_1 s_140007210_32
#define s_14006d200_32 s_140001140_32
#define s_14006d250_32 s_140001550_32
#define s_14006d250_33 s_140003a10_33
#define s_14006d2f0_32 s_14006c4f0_35
#define s_14006d310_0 s_14000a690_32
#define s_14006d310_32 s_14006bc20_32
#define s_14006d4b0_37 s_140001550_33
#define s_14006d4b0_38 s_140014250_35
#define s_14006d010_0 s_140005030_32

#define FD_SLOTS_class_146514390 FD_SLOTS_class_146515830
struct class_146514390_vtbl { FD_SLOTS_class_146514390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514390_vtbl) == 152, "");
#define FD_SLOTS_class_146545030 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146545030_vtbl { FD_SLOTS_class_146545030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545030_vtbl) == 32, "");
#define FD_FIELDS_class_146514390 FD_FIELDS_class_146515830 \
    union { uint32_t f0x100_32; float f0x100_f32; }; \
    uint8_t _pad_0x104[4]; \
    uint64_t f0x108_64;
struct class_146514390 { union { struct class_146514390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514390 
#ifdef __cplusplus
float vf1(); float vf3(); int32_t vf15(void *a2, void *a3); int8_t vf16(struct s_143865a60_1 *a2, uint64_t a3); struct class_146514390 * ctor(uint64_t a2, struct class_14638aeb0 *a3, uint32_t a4); struct class_146514390 * deleting_dtor(uint64_t a2); struct s_140562ff0_16 * vf5(uint64_t a2, void *a3, void *a4); uint64_t vf12(void *a2); void vf11(); void vf13(struct s_14153c960_0 *a2); void vf17(uint128_t a2); void vf4(uint64_t a2, float a3); void vf6(uint64_t a2, uint128_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514390) == 272, "");
#define FD_FIELDS_class_146545030 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[44]; \
            uint64_t f0x60_64; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[1]; \
            uint8_t f0x6a_8; \
            uint8_t _pad_0x6b[261]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[4]; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint64_t f0x180_64;  \
            uint32_t f0x188_32; \
            uint64_t f0x18c_64; \
            uint8_t _pad_0x194[3]; \
            uint16_t f0x197_16; \
            uint8_t f0x199_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[392]; \
            uint32_t f0x190_32; \
        }; \
    };
struct class_146545030 { union { struct class_146545030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545030 
#ifdef __cplusplus
struct class_146545030 * ctor(); struct class_146545030 * vf0(uint64_t a2); void sub_140b20820(); void sub_140b20a80(); void sub_140d75df0(); void sub_140d76030(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545030) == 410, "");
struct s_14006d3e0_32 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d3e0_32) == 44, "");
struct s_14006d3e0_33 {
    uint8_t _pad_0x0[420];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d3e0_33) == 424, "");
struct s_14006d460_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d460_32) == 64, "");
struct s_14006d4b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d4b0_0) == 24, "");
struct s_14006d4b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[9];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d4b0_32) == 120, "");
struct s_14006d4b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d4b0_33) == 38, "");
struct s_14006d4b0_34 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d4b0_34) == 128, "");
struct s_14006d4b0_35 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d4b0_35) == 10, "");
#define s_14006d4b0_36 class_146514390

struct s_140005030_32;
struct s_140007210_32;
struct s_14006bfa0_0;
struct s_14000a690_32;
struct s_14006d4b0_0;

extern const uint8_t g_146546170[];
extern uint32_t g_14abbdfe4;
extern uint64_t g_14abbdff0;
extern uint64_t g_14abbe000;
extern uint8_t g_14abc3b18;

struct s_14006d200_0 *sub_14006d200(struct s_14006d200_0 *a1, struct s_14006d200_1 *a2, uint64_t a3);
void sub_14006d250(struct s_14006d250_0 *a1);
int8_t sub_14006d2e0(uint32_t a1, void *a2);
int8_t sub_14006d2f0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_14006d310(struct s_14006d310_0 *a1, int32_t a2);
void sub_14006d390(void *a1, int32_t a2);
void sub_14006d3e0(uint64_t a1);
void *sub_14006d460(uint32_t a1);
void sub_14006d4b0(struct s_14006d4b0_0 *a1, uint8_t a2);
int8_t sub_14006d7f0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
