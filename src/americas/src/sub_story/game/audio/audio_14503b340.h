#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503b340_1 s_1406a8870_52
#define s_14503ccc0_0 s_143266d10_33
#define s_14503b340_32 s_143295b30_32
#define s_14503b340_38 s_14503b340_34
#define s_14503caf0_0 s_14503b340_34
#define s_14503b340_35 s_140dd96f0_1
#define s_14503b340_36 s_14178a8d0_33
#define s_14503b340_37 s_14178a8d0_33
#define s_14503b340_39 s_140291a00_55
#define s_14503b340_41 s_140014c60_34
#define s_14503b340_42 s_140fe4e50_34
#define s_14503b340_43 s_140fe4e50_34
#define s_14503b340_44 s_140003fc0_0
#define s_14503b340_45 s_14005d3e0_41
#define s_14503b340_46 s_1402c8600_2
#define s_14503ccc0_32 s_140102430_32

struct s_14503b340_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503b340_33) == 232, "");
struct s_14503b340_34 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[4];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[52];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[43];
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[5];
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[1];
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[4];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503b340_34) == 233, "");
struct s_14503b340_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503b340_40) == 48, "");

struct class_14646e990;
struct s_1406a8870_52;
struct s_14503b340_34;
struct s_143266d10_33;

void sub_14503b340(void *a1, struct s_14503b340_1 *a2);
void sub_14503ca90(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
void sub_14503caa0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
void sub_14503cae0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
int8_t sub_14503caf0(struct s_14503caf0_0 *a1);
uint64_t sub_14503cb10(struct class_14646e990 *self);
void *sub_14503cb20(uint32_t a1);
int8_t sub_14503cc20(void);
int8_t sub_14503cc40(void);
void *class_14646e990__vf22(struct class_14646e990 *self, void *a2);
int32_t sub_14503ccc0(struct s_14503ccc0_0 *a1);

#ifdef __cplusplus
}
#endif
