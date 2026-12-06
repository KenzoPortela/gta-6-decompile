#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140731840_1 s_140731840_0
#define s_140733040_0 s_140731da0_0
#define s_140733040_1 s_140731da0_0
#define s_140733040_2 s_140731da0_0
#define s_140731da0_32 s_140001550_32
#define s_140731da0_33 s_140003a10_33
#define s_140731da0_34 s_140003a10_33
#define s_140731da0_35 s_140003a10_33
#define s_140731da0_36 s_140003a10_33
#define s_140731da0_37 s_140003a10_33
#define s_140731da0_38 s_140003a10_33
#define s_140731da0_39 s_140003a10_33
#define s_140731da0_40 s_140003a10_33
#define s_140731da0_41 s_140003a10_33
#define s_140731da0_42 s_140003a10_33
#define s_140731da0_43 s_140003a10_33
#define s_140731da0_44 s_140003a10_33
#define s_140731da0_45 s_140003a10_33
#define s_140731da0_46 s_140003a10_33
#define s_140731da0_47 s_140003a10_33
#define s_140731da0_48 s_140003a10_33
#define s_140731da0_49 s_1401e5870_36
#define s_140731da0_50 s_1401e5870_36
#define s_140732fe0_1 s_140732fe0_0
#define s_140733040_32 s_140001550_32
#define s_140733040_33 s_140003a10_33
#define s_140733040_34 s_140003a10_33
#define s_140733040_35 s_140003a10_33
#define s_140733040_36 s_140003a10_33
#define s_140733040_37 s_140003a10_33
#define s_140733040_38 s_140003a10_33

#define FD_SLOTS_class_1462eb260 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462eb260_vtbl { FD_SLOTS_class_1462eb260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb260_vtbl) == 32, "");
#define FD_FIELDS_class_1462eb260 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1462eb260 { union { struct class_1462eb260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb260 
#ifdef __cplusplus
struct class_1462eb260 * deleting_dtor(uint32_t a2); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb260) == 64, "");
struct s_140731800_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731800_0) == 64, "");
struct s_140731840_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731840_0) == 19, "");
struct s_1407318a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318a0_0) == 92, "");
struct s_1407318a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318a0_32) == 82, "");
struct s_140731da0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[38];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[68];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731da0_0) == 202, "");
struct s_140732fe0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732fe0_0) == 107, "");

struct class_1462eb260;
struct s_140731800_0;
struct s_140731840_0;
struct s_140731840_0;
struct s_1407318a0_0;
struct s_140731da0_0;
struct s_140732fe0_0;
struct s_140732fe0_0;
struct s_140731da0_0;
struct s_140731da0_0;
struct s_140731da0_0;

uint64_t sub_140731800(struct s_140731800_0 *a1);
int8_t sub_140731840(struct s_140731840_0 *a1, struct s_140731840_1 *a2);
void sub_1407318a0(struct s_1407318a0_0 *a1, void *a2, uint64_t a3);
void sub_140731da0(struct s_140731da0_0 *a1, struct s_140731da0_0 *a2, int64_t a3);
int8_t sub_140732fd0(void *a1, void *a2);
int8_t sub_140732fe0(struct s_140732fe0_0 *a1, struct s_140732fe0_1 *a2);
uint64_t sub_140733040(struct s_140733040_0 *a1, struct s_140733040_1 *a2, struct s_140733040_2 *a3);

#ifdef __cplusplus
}
#endif
