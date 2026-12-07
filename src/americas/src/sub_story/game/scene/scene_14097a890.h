#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14097aa60_0 s_1400016d0_33
#define s_14097a980_32 s_1400b2010_0
#define s_14097ac00_33 s_1400b2010_0
#define s_14097b180_34 s_1400b2010_0
#define s_14097a980_0 s_14018e5b0_0
#define s_14097ac00_0 s_14018e5b0_0
#define s_14097b180_0 s_14018e5b0_0
#define s_14097af60_33 s_1401a2d00_0
#define s_14097a980_33 s_140607520_0
#define s_14097af20_0 s_14097abc0_0
#define s_14097ac00_34 s_14012e770_0
#define s_14097ad70_1 s_140622c80_34
#define s_14097ad70_2 s_1401a8010_52
#define s_14097ad70_3 s_1401a8010_52
#define s_14097af60_0 s_140001440_32
#define s_14097af60_32 s_140001550_32
#define s_14097af60_34 s_140003a10_33
#define s_14097af60_35 s_14018d860_34
#define s_14097b180_33 s_140001440_32
#define s_14097b180_35 s_1408bffc0_41
#define s_14097b380_32 s_140007210_32
#define s_14097b380_33 s_140004220_32
#define s_14097b380_34 s_1400aee10_36

#define FD_SLOTS_class_14662b950 FD_SLOTS_class_1461d2110
struct class_14662b950_vtbl { FD_SLOTS_class_14662b950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b950_vtbl) == 288, "");
#define FD_FIELDS_class_14662b950 FD_FIELDS_class_1461d2110
struct class_14662b950 { union { struct class_14662b950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b950 
#ifdef __cplusplus
struct class_14662b950 * ctor(uint64_t a2); struct class_14662b950 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b950) == 1640, "");
struct s_14097abc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[8];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint16_t f0x58_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097abc0_0) == 90, "");
struct s_14097ac00_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ac00_1) == 12, "");
struct s_14097af60_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097af60_1) == 12, "");
struct s_14097b180_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b180_1) == 10, "");
struct s_14097b380_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b380_0) == 40, "");
#define s_14097a890_32 class_1465fb480
#define s_14097ac00_32 class_1465fb480
#define s_14097ad70_0 class_1465fb480
#define s_14097b180_32 class_1465fb480

struct class_14662b950;
struct s_1400016d0_33;
struct s_14097abc0_0;
struct s_14097ac00_1;
#define s_14097ad70_0 class_1465fb480
struct class_1465fb480;
struct s_140622c80_34;
struct s_1401a8010_52;
struct s_1401a8010_52;
struct s_14097abc0_0;
struct s_140001440_32;
struct s_14097af60_1;
struct s_14097b180_1;
struct s_14097b380_0;

extern uint64_t g_149e488a0;

void sub_14097a980(struct class_14662b950 *a1, void *a2, uint128_t a3);
void sub_14097aa60(struct s_14097aa60_0 *a1, void *a2, void *a3);
struct s_14097abc0_0 *sub_14097abc0(struct s_14097abc0_0 *a1);
void sub_14097ac00(struct class_14662b950 *a1, struct s_14097ac00_1 *a2, uint128_t a3);
void sub_14097ad70(struct s_14097ad70_0 *a1, struct s_14097ad70_1 *a2, struct s_14097ad70_2 *a3, struct s_14097ad70_3 *a4);
void sub_14097af20(struct s_14097af20_0 *a1, void *a2, float a3, float a4);
int8_t sub_14097af60(struct s_14097af60_0 *a1, struct s_14097af60_1 *a2);
int32_t sub_14097b140(uint32_t a1);
void sub_14097b180(struct class_14662b950 *a1, struct s_14097b180_1 *a2, float a3);
int32_t sub_14097b380(struct s_14097b380_0 *a1);

#ifdef __cplusplus
}
#endif
