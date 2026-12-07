#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_145a06080_32 s_14052fd10_1
#define s_145a06590_32 s_14052fd40_0
#define s_145a06080_0 s_142a73330_0
#define s_145a05d40_32 s_142a744f0_32
#define s_145a06080_1 s_142a744f0_32
#define s_145647760_1 s_145617680_0
#define s_145647d10_1 s_145617680_0
#define s_145647d10_32 s_145617680_0
#define s_145647d10_33 s_145617680_0
#define s_145648390_1 s_145617680_0
#define s_1456476b0_0 s_140f7be20_16
#define s_145647760_32 s_145619720_32
#define s_145647760_33 s_14005bce0_43
#define s_145648a50_0 s_145647d10_0
#define s_1456489b0_32 s_140003fc0_36
#define s_145648a50_2 s_1455e5ea0_0
#define s_145648ab0_0 s_140594db0_1
#define s_145648ab0_2 s_14005bce0_43
#define s_145a05d40_33 s_14001a900_33
#define s_145a06080_3 s_1400095e0_35
#define s_145a06080_33 s_140196350_32
#define s_145a06080_34 s_1400095e0_35
#define s_145a06400_0 s_14006e3c0_1
#define s_145a06430_32 s_14003bf10_33
#define s_145a06430_33 s_140026970_2
#define s_145a06510_1 s_1400155c0_1
#define s_145a06710_1 s_145a06510_1
#define s_145a06590_2 s_140089a50_32
#define s_145a06590_3 s_140008a30_3
#define s_145a06710_0 s_140003fc0_0
#define s_145a068c0_0 s_145a06710_0

#define FD_SLOTS_std__Ref_count_obj_alloc3_T4091d296 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3;
struct std__Ref_count_obj_alloc3_T4091d296_vtbl { FD_SLOTS_std__Ref_count_obj_alloc3_T4091d296 } __attribute__((packed));
_Static_assert(sizeof(struct std__Ref_count_obj_alloc3_T4091d296_vtbl) == 32, "");
#define FD_FIELDS_xbox__services__Allocator_Tdd9eeada
#define FD_FIELDS_std__Ebco_base_T7490a9b8 FD_FIELDS_xbox__services__Allocator_Tdd9eeada
struct std__Ebco_base_T7490a9b8 { union { struct xbox__services__Allocator_Tdd9eeada_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_std__Ebco_base_T7490a9b8 } __attribute__((packed));
_Static_assert(sizeof(struct std__Ebco_base_T7490a9b8) == 8, "");
#define FD_FIELDS_std__Ref_count_obj_alloc3_T4091d296 FD_FIELDS_std__Ref_count_base
struct std__Ref_count_obj_alloc3_T4091d296 {
    union {
        struct __attribute__((packed)) { union { struct std__Ref_count_obj_alloc3_T4091d296_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_std__Ref_count_obj_alloc3_T4091d296 };
        struct __attribute__((packed)) { uint8_t _at_std__Ebco_base_T7490a9b8_base[16]; struct std__Ebco_base_T7490a9b8 std__Ebco_base_T7490a9b8_base; };
    };
#ifdef __cplusplus
struct std__Ref_count_obj_alloc3_T4091d296 * deleting_dtor(uint8_t a2); void vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct std__Ref_count_obj_alloc3_T4091d296) == 48, "");
struct s_145647760_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145647760_0) == 56, "");
struct s_145647d10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145647d10_0) == 96, "");
struct s_145648390_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[68];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[15];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145648390_0) == 104, "");
struct s_145648790_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145648790_0) == 32, "");
struct s_1456489b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456489b0_0) == 16, "");
struct s_145648a10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[15];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145648a10_0) == 96, "");
struct s_145a05d40_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a05d40_1) == 64, "");
struct s_145a06590_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a06590_0) == 72, "");

struct class_14658ff50;
struct s_140004b40_0;
struct s_140f7be20_16;
struct s_145647760_0;
struct s_145617680_0;
struct s_145647d10_0;
struct s_145617680_0;
struct s_145648390_0;
struct s_145617680_0;
struct s_145648790_0;
struct s_1456489b0_0;
struct s_145648a10_0;
struct s_145647d10_0;
struct s_1455e5ea0_0;
struct s_140594db0_1;
struct s_14005bce0_43;
struct s_145a05d40_1;
struct s_142a73330_0;
struct s_142a744f0_32;
struct s_1400095e0_35;
struct s_14006e3c0_1;
struct s_1400155c0_1;
struct s_145a06590_0;
struct s_140089a50_32;
struct s_140008a30_3;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct std__Ref_count_obj_alloc3_T4091d296;

extern const uint8_t g_1460d4cf0[];
extern const uint8_t vtable_std__Ref_count_obj_alloc3_T4091d296[];

void sub_1456476b0(struct s_1456476b0_0 *a1);
struct s_145647760_0 *sub_145647760(struct s_145647760_0 *a1, struct s_145647760_1 *a2);
struct s_145647d10_0 *xbox__services__presence__DeviceRecord__DeserializeTitleRecord(struct s_145647d10_0 *a1, struct s_145647d10_1 *a2);
struct s_145648390_0 *sub_145648390(struct s_145648390_0 *a1, struct s_145648390_1 *a2);
int32_t sub_145648790(struct s_145648790_0 *a1);
void *sub_145648970(void *a1);
void sub_1456489b0(struct s_1456489b0_0 *a1);
void sub_145648a10(struct s_145648a10_0 *a1);
struct s_145648a50_0 *sub_145648a50(struct s_145648a50_0 *a1, uint32_t a2, struct s_145648a50_2 *a3);
void sub_145648ab0(struct s_145648ab0_0 *a1, void *a2, struct s_145648ab0_2 *a3);
int32_t sub_145a05d40(struct s_145a06080_0 *a1, struct s_145a05d40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void *sub_145a06040(void *a1);
int32_t xbox__services__presence__DeviceRecord__TitleViewStateFromString(struct s_145a06080_0 *a1, struct s_145a06080_1 *a2, uint32_t a3, struct s_145a06080_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
void *sub_145a06400(struct s_145a06400_0 *a1);
uint64_t sub_145a06430(struct s_140004b40_0 *a1, uint8_t a2);
void sub_145a064d0(void *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_145a06510(struct s_145a06710_0 *a1, struct s_145a06510_1 *a2, void *a3);
int32_t sub_145a06590(struct s_145a06590_0 *a1, uint32_t a2, struct s_145a06590_2 *a3, struct s_145a06590_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_145a06710(struct s_145a06710_0 *a1, struct s_145a06710_1 *a2, void *a3);
void sub_145a068c0(struct s_145a068c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
