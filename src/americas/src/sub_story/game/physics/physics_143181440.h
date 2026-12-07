#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143181470_0 s_140007210_32
#define s_1431814a0_33 s_14026b040_34
#define s_143181510_0 s_140007210_32
#define s_143181560_2 s_140096f50_129
#define s_1431817a0_0 s_140003fc0_0
#define s_1431817a0_1 s_1400095e0_32
#define s_1431817a0_32 s_14030c430_0
#define s_143181b40_33 s_14004a9e0_33
#define s_143181cc0_32 s_1400189b0_35
#define s_143181fb0_32 s_1400189b0_35
#define s_143182020_32 s_1400189b0_35
#define s_143182150_33 s_14026b040_34
#define s_143182170_16 s_140f7be20_16
#define s_1431824a0_1 s_140007210_32

#define FD_SLOTS_class_1463ce800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463ce800_vtbl { FD_SLOTS_class_1463ce800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce800_vtbl) == 32, "");
#define FD_SLOTS_class_1463d2528 \
    fn_t vf0;
struct class_1463d2528_vtbl { FD_SLOTS_class_1463d2528 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2528_vtbl) == 8, "");
#define FD_SLOTS_class_1463d2558 \
    fn_t vf0;
struct class_1463d2558_vtbl { FD_SLOTS_class_1463d2558 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2558_vtbl) == 8, "");
#define FD_SLOTS_class_14651faa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651faa0_vtbl { FD_SLOTS_class_14651faa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651faa0_vtbl) == 40, "");
#define FD_SLOTS_class_1465292f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465292f0_vtbl { FD_SLOTS_class_1465292f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465292f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463ce800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[7]; \
            uint64_t f0xf_64;  \
            uint8_t _pad_0x17[1]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[7]; \
            uint64_t f0x47_64;  \
            uint8_t _pad_0x4f[1]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[7]; \
            uint64_t f0x67_64;  \
            uint8_t _pad_0x6f[1]; \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[16]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64; \
            uint64_t f0xa0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad1_0x18[48]; \
            uint64_t f0x48_64;  \
            uint8_t _pad1_0x50[24]; \
            uint64_t f0x68_64;  \
            uint8_t _pad1_0x70[39]; \
            uint64_t f0x97_64;  \
        }; \
    };
struct class_1463ce800 { union { struct class_1463ce800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce800 
#ifdef __cplusplus
struct class_1463ce800 * class_146546000__deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce800) == 168, "");
#define FD_FIELDS_class_1463d2528 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463d2528 { union { struct class_1463d2528_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2528 
#ifdef __cplusplus
int32_t vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2528) == 24, "");
#define FD_FIELDS_class_1463d2558 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463d2558 { union { struct class_1463d2558_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2558 
#ifdef __cplusplus
int32_t vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2558) == 24, "");
#define FD_FIELDS_class_14651faa0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[16]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14651faa0 { union { struct class_14651faa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651faa0 
#ifdef __cplusplus
void * vf0(uint32_t a2); void vf4(struct class_14651fa80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651faa0) == 56, "");
#define FD_FIELDS_class_1465292f0 \
    uint64_t f0x8_64;
struct class_1465292f0 { union { struct class_1465292f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465292f0 
#ifdef __cplusplus
void * vf0(uint32_t a2); void vf4(struct class_1465292d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465292f0) == 16, "");
struct s_1431814a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431814a0_32) == 40, "");
struct s_143181a40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143181a40_1) == 40, "");
struct s_143181a80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143181a80_0) == 152, "");
struct s_143181b40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143181b40_32) == 40, "");
struct s_143182150_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143182150_32) == 40, "");
#define s_143181b40_0 class_1465292d0

struct class_1463ce800;
struct class_1463d2528;
struct class_1463d2558;
struct class_14651fa80;
struct class_14651faa0;
struct class_1465292d0;
struct class_1465292f0;
struct class_146529318;
struct class_1465464c0;
struct class_14655e4b0;
struct s_140007210_32;
struct s_140007210_32;
struct s_140096f50_129;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_143181a40_1;
struct s_143181a80_0;
struct s_140f7be20_16;
struct s_140007210_32;

extern const uint8_t g_1463d2528[];
extern const uint8_t g_1463d2530[];
extern const uint8_t g_1463d2558[];
extern const uint8_t g_1463d2560[];
extern uint8_t g_1480081e0[];
extern uint8_t g_1480092b8[];

void class_1463d2558__ctor(struct class_1463d2558 *self);
void sub_143181460(void);
void sub_143181470(struct s_143181470_0 *a1, struct class_1463d2558 *a2);
void sub_1431814b0(void);
void sub_1431814c0(void);
void class_1463d2528__ctor(struct class_1463d2528 *self);
void sub_143181500(void);
void sub_143181510(struct s_143181510_0 *a1, struct class_1463d2528 *a2);
void sub_143181540(void);
void sub_143181550(void);
uint64_t sub_143181560(uint64_t a1, uint64_t a2, struct s_143181560_2 *a3);
void class_1465464c0__ctor_2(struct class_1465464c0 *self);
void sub_143181600(void);
void *sub_143181610(void *a1, uint32_t a2);
void sub_1431816b0(void *a1, struct class_1465464c0 *a2);
void sub_1431817a0(struct s_1431817a0_0 *a1, struct s_1431817a0_1 *a2);
uint64_t sub_143181a10(uint64_t a1, uint32_t a2);
void sub_143181a40(void *a1, struct s_143181a40_1 *a2);
struct s_143181a80_0 *sub_143181a80(struct s_143181a80_0 *a1, uint32_t a2);
int32_t sub_143181b40(struct class_1465292d0 *a1);
void class_14651fa80__ctor_2(struct class_14651fa80 *self);
void sub_143181cb0(void);
struct s_143182170_16 *sub_143182170(uint64_t a1);
void class_1465292d0__ctor_2(struct class_1465292d0 *self);
void sub_143182270(void);

#ifdef __cplusplus
}
#endif
