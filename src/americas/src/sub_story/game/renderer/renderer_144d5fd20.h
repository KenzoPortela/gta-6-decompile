#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#define s_144d5fee0_33 s_1402bc1e0_32
#define s_144d5ffd0_33 s_1402bc1e0_32
#define s_144d601f0_33 s_1402bc1e0_32
#define s_144d60310_32 s_1402bc1e0_32
#define s_144d601f0_35 s_1402bd670_32
#define s_144d601f0_34 s_140596330_39
#define s_144d5fd20_1 s_1400720b0_37
#define s_144d5fdc0_32 s_140adf960_34
#define s_144d5fe40_1 s_140adf960_34
#define s_144d5fe40_32 s_14002cd70_41
#define s_144d5fe60_2 s_144d5fdc0_2
#define s_144d5fe60_32 s_140adf960_34
#define s_144d5ffd0_0 s_144d5fee0_0
#define s_144d5ffd0_35 s_140014c20_0
#define s_144d60120_1 s_14000b810_32
#define s_144d601f0_32 s_140bd5d80_36
#define s_144d60280_32 s_1405951c0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146742c50 FD_SLOTS_class_146742700
struct class_146742c50_vtbl { FD_SLOTS_class_146742c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146742c50_vtbl) == 200, "");
#define FD_SLOTS_class_146742db0 FD_SLOTS_class_146742800
struct class_146742db0_vtbl { FD_SLOTS_class_146742db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146742db0_vtbl) == 128, "");
#define FD_FIELDS_class_146742c50 FD_FIELDS_class_146742700
struct class_146742c50 { union { struct class_146742c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146742c50 
#ifdef __cplusplus
struct class_146742c50 * ctor(struct class_14663e220 *a2); void vf11(uint32_t a2, struct s_144d601f0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146742c50) == 184, "");
#define FD_FIELDS_class_146742db0 FD_FIELDS_class_146742800
struct class_146742db0 { union { struct class_146742db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146742db0 
#ifdef __cplusplus
struct class_146742db0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146742db0) == 248, "");
struct s_144d5fdc0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d5fdc0_2) == 24, "");
struct s_144d5fe40_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d5fe40_2) == 24, "");
struct s_144d5fe40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d5fe40_33) == 24, "");
struct s_144d5fee0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d5fee0_0) == 72, "");
struct s_144d601f0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d601f0_2) == 24, "");
struct s_144d60280_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d60280_1) == 48, "");
#define s_144d5fee0_32 class_14663e220
#define s_144d5ffd0_32 class_14663e220
#define s_144d60310_2 class_14663e220
#define s_144d5fdc0_33 class_14663e700
#define s_144d5fe60_33 class_14663e700
#define s_144d5ffd0_34 class_146732990
#define s_144d5fee0_34 class_146742c50

struct class_1467288e0;
struct class_146742c50;
struct class_146742db0;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d5fdc0_2;
struct s_140adf960_34;
struct s_144d5fe40_2;
struct s_144d5fdc0_2;
struct s_144d5fee0_0;
struct s_144d5fee0_0;
struct s_14000b810_32;
struct s_144d601f0_2;
struct s_144d60280_1;
#define s_144d60310_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146733b98[];
extern const uint8_t g_146742c50[];
extern const uint8_t g_146742db0[];

void *sub_144d5fd20(void *a1, struct s_144d5fd20_1 *a2);
uint64_t sub_144d5fdc0(uint64_t a1, uint64_t a2, struct s_144d5fdc0_2 *a3, uint64_t a4);
void sub_144d5fe40(uint64_t a1, struct s_144d5fe40_1 *a2, struct s_144d5fe40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d5fe60(uint64_t a1, uint64_t a2, struct s_144d5fe60_2 *a3, uint64_t a4);
void sub_144d5fee0(struct s_144d5fee0_0 *a1, void *a2);
void sub_144d5ffd0(struct s_144d5ffd0_0 *a1, void *a2);
void sub_144d60120(void *a1, struct s_144d60120_1 *a2);
int8_t sub_144d60280(uint32_t a1, struct s_144d60280_1 *a2);
uint64_t class_146742db0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d60310_2 *a3);

#ifdef __cplusplus
}
#endif
