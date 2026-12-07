#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#define s_14102d470_32 s_14050c330_0
#define s_14102d630_0 s_14050c330_0
#define s_14102d470_1 s_14052fd40_0
#define s_14102d390_1 s_14102d320_1
#define s_14102d650_1 s_140008a30_3
#define s_14102d740_33 s_140218690_34
#define s_14080b2c0_0 s_140669d40_32

#define FD_SLOTS_class_1461b4fa0 FD_SLOTS_class_1461b4740 \
    fn_t vf21;
struct class_1461b4fa0_vtbl { FD_SLOTS_class_1461b4fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4fa0_vtbl) == 176, "");
#define FD_SLOTS_class_1461b5af0 FD_SLOTS_class_1461b4fa0 \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34;
struct class_1461b5af0_vtbl { FD_SLOTS_class_1461b5af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5af0_vtbl) == 280, "");
#define FD_FIELDS_class_1461b4fa0 FD_FIELDS_class_1461b4740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x88[48]; \
            uint64_t f0xb8_64;  \
            uint8_t _pad_0xc0[8]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[1]; \
            uint8_t f0xcd_8; \
            uint8_t f0xce_8; \
            uint8_t f0xcf_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[64]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_1461b4fa0 { union { struct class_1461b4fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4fa0 
#ifdef __cplusplus
struct class_1461b4fa0 * ctor(); struct class_1461b4fa0 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf1(void *a2); void sub_14530df70(struct s_14050c330_0 *a2); void vf13(); void vf14(); void vf15(); void vf8(struct s_14102d320_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4fa0) == 208, "");
#define FD_FIELDS_class_1461b5af0 FD_FIELDS_class_1461b4fa0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xd0_64; \
            union { uint32_t f0xd8_32; float f0xd8_f32; }; \
            union { uint32_t f0xdc_32; float f0xdc_f32; }; \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t f0xe5_8; \
            uint8_t f0xe6_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd0[8]; \
            uint64_t f0xd8_64; \
            uint8_t _pad1_0xe0[4]; \
            uint16_t f0xe4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xd0[15]; \
            uint64_t f0xdf_64; \
        }; \
    };
struct class_1461b5af0 { union { struct class_1461b5af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5af0 
#ifdef __cplusplus
int8_t vf26(int32_t a2, int32_t a3); int8_t vf28(); int8_t vf30(); struct class_1461b5af0 * ctor(); uint64_t sub_145774220(); uint64_t vf14(); uint64_t vf15(); uint64_t vf25(struct s_1400ba990_41 *a2); uint64_t vf7(); void * vf5(void *a2); void sub_1415b9130(); void vf13(); void vf8(struct s_14102d320_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5af0) == 231, "");
struct s_14102d320_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d320_1) == 25, "");
struct s_14102d740_32 {
    uint8_t _pad_0x0[4904];
    uint64_t f0x1328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d740_32) == 4912, "");
#define s_14102d470_0 class_1461b4fa0
#define s_14102d740_0 class_1461b4fa0
#define s_14102d610_0 class_146568900
#define s_14102d700_0 class_146568900

struct class_1461b4fa0;
struct class_1461b5af0;
struct s_14052fd40_0;
struct s_140669d40_32;
struct s_14102d320_1;
struct s_14102d320_1;
struct s_14052fd40_0;
#define s_14102d610_0 class_146568900
struct class_146568900;
struct s_14050c330_0;
struct s_140008a30_3;
#define s_14102d700_0 class_146568900
struct class_146568900;

void sub_14102d460(void *a1);
void sub_14102d470(struct class_1461b4fa0 *a1, struct s_14102d470_1 *a2);
int8_t sub_14102d610(struct s_14102d610_0 *a1);
void sub_14102d630(struct s_14102d630_0 *a1, void *a2, void *a3);
void sub_14102d650(struct s_14080b2c0_0 *a1, struct s_14102d650_1 *a2);
void sub_14102d6a0(struct s_14102d700_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6);
void sub_14102d700(struct s_14102d700_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_14102d740(struct class_1461b4fa0 *a1, struct s_14052fd40_0 *a2);
void *sub_14102d7a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
