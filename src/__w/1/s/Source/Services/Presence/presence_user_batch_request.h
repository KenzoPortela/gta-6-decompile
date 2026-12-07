#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d1fac0_32 s_1402bc1e0_32
#define s_144d1fbb0_33 s_1402bc1e0_32
#define s_144d1fe50_32 s_1402bc1e0_32
#define s_144d1fef0_34 s_1402bc1e0_32
#define s_144d203f0_34 s_1402bc1e0_32
#define s_144d1f7d0_35 s_1402bd670_32
#define s_144d1f890_36 s_1402bd670_32
#define s_144d1f970_36 s_1402bd670_32
#define s_144d1fa50_2 s_1402bd670_32
#define s_144d1fb20_32 s_1402bd670_32
#define s_144d1fb20_33 s_1402bd670_32
#define s_144d1fb20_34 s_1402bd670_32
#define s_144d1fbb0_37 s_1402bd670_32
#define s_144d1fd40_33 s_1402bd670_32
#define s_144d1fef0_42 s_1402bd670_32
#define s_144d203f0_39 s_1402bd670_32
#define s_144d203f0_42 s_1402bd670_32
#define s_144d1fac0_33 s_140596330_39
#define s_144d203f0_41 s_140596330_39
#define s_144d1f7d0_1 s_140ea9c60_2
#define s_144d1f890_1 s_140ea9c60_2
#define s_144d1f970_1 s_140ea9c60_2
#define s_144d1f7d0_34 s_140bd7660_34
#define s_144d1f890_32 s_140077fc0_33
#define s_144d1f890_35 s_140bd7660_34
#define s_144d1f970_32 s_140077fc0_33
#define s_144d1f970_35 s_140bd7660_34
#define s_144d1fa50_0 s_14002cd70_41
#define s_144d1fbb0_35 s_140014c20_0
#define s_144d1fbb0_36 s_1407199e0_32
#define s_144d1fd40_32 s_140b570b0_1
#define s_144d1fd40_34 s_1412dc7a0_34
#define s_144d1fd40_35 s_140adf960_34
#define s_144d1fd40_36 s_1404a4970_32
#define s_144d1fef0_33 s_1400b64e0_34
#define s_144d1fef0_36 s_140007210_32
#define s_144d1fef0_37 s_141af5080_36
#define s_144d1fef0_38 s_140007210_32
#define s_144d1fef0_40 s_140007210_32
#define s_144d1fef0_43 s_140007210_32
#define s_144d1fef0_44 s_140007210_32
#define s_144d203b0_2 s_140214ba0_0
#define s_144d203f0_1 s_140d05190_34
#define s_144d203f0_38 s_140014c20_0
#define s_144d203f0_40 s_140096f50_129
#define s_144d205d0_1 s_140adf960_34
#define s_144d205d0_32 s_140003c30_33
#define s_144d205d0_35 s_140adf960_34
#define s_144d20670_1 s_140adf960_34
#define s_144d206c0_1 s_1400720b0_37
#define s_144d20900_1 s_1400720b0_37
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14672a380 FD_SLOTS_class_14663e320 \
    fn_t vf25; \
    fn_t vf26;
struct class_14672a380_vtbl { FD_SLOTS_class_14672a380 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672a380_vtbl) == 216, "");
#define FD_SLOTS_class_14672a510 FD_SLOTS_class_1467282b0 \
    fn_t vf16;
struct class_14672a510_vtbl { FD_SLOTS_class_14672a510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672a510_vtbl) == 136, "");
#define FD_SLOTS_class_146730890 \
    fn_t vf0; \
    fn_t vf1;
struct class_146730890_vtbl { FD_SLOTS_class_146730890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146730890_vtbl) == 16, "");
#define FD_FIELDS_class_14672a380 FD_FIELDS_class_14663e320
struct class_14672a380 { union { struct class_14672a380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672a380 
#ifdef __cplusplus
int32_t vf25(); struct class_14672a380 * ctor(struct class_14663e220 *a2); struct class_14672a380 * vf2(uint64_t a2); void vf13(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672a380) == 184, "");
#define FD_FIELDS_class_14672a510 FD_FIELDS_class_1467282b0
struct class_14672a510 { union { struct class_14672a510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672a510 
#ifdef __cplusplus
struct class_14672a510 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672a510) == 248, "");
#define FD_FIELDS_class_146730890 \
    uint64_t f0x8_64;
struct class_146730890 { union { struct class_146730890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146730890 
#ifdef __cplusplus
void vf1(uint64_t a2, struct s_140214ba0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146730890) == 16, "");
struct s_144d1f7d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f7d0_0) == 80, "");
struct s_144d1f7d0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f7d0_32) == 160, "");
struct s_144d1f7d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f7d0_33) == 24, "");
struct s_144d1f890_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f890_0) == 88, "");
struct s_144d1f890_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f890_33) == 160, "");
struct s_144d1f890_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f890_34) == 24, "");
struct s_144d1f970_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f970_0) == 96, "");
struct s_144d1f970_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f970_33) == 160, "");
struct s_144d1f970_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1f970_34) == 24, "");
struct s_144d1fd10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fd10_2) == 24, "");
struct s_144d1fd20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fd20_2) == 24, "");
struct s_144d1fd30_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fd30_2) == 24, "");
struct s_144d1fd40_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fd40_1) == 185, "");
struct s_144d1fd40_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fd40_2) == 24, "");
struct s_144d1fef0_0 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fef0_0) == 776, "");
struct s_144d1fef0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fef0_32) == 24, "");
struct s_144d1fef0_41 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1fef0_41) == 80, "");
struct s_144d203f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d203f0_0) == 48, "");
struct s_144d203f0_35 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d203f0_35) == 168, "");
struct s_144d203f0_36 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d203f0_36) == 384, "");
struct s_144d205d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d205d0_2) == 24, "");
struct s_144d205d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d205d0_33) == 48, "");
struct s_144d205d0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d205d0_34) == 160, "");
struct s_144d20670_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20670_2) == 24, "");
struct s_144d20670_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20670_32) == 24, "");
#define s_144d1fbb0_34 class_146568df0
#define s_144d1fef0_39 class_146568df0
#define s_144d203f0_37 class_146568df0
#define s_144d1fac0_34 class_146634c98
#define s_144d1fac0_1 class_14663e220
#define s_144d1fbb0_32 class_14663e220
#define s_144d1fe50_2 class_14663e220
#define s_144d203f0_32 class_14663e220
#define s_144d205d0_36 class_14663e700
#define s_144d1fef0_35 class_146732990
#define s_144d203f0_33 class_146732990

struct class_14663e7d0;
struct class_1467288e0;
struct class_14672a380;
struct class_14672a510;
struct class_146730890;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_144d1f7d0_0;
struct s_140ea9c60_2;
struct s_144d1f890_0;
struct s_140ea9c60_2;
struct s_144d1f970_0;
struct s_140ea9c60_2;
struct s_14002cd70_41;
struct s_1402bd670_32;
#define s_144d1fac0_1 class_14663e220
struct class_14663e220;
struct s_144d1fd10_2;
struct s_144d1fd20_2;
struct s_144d1fd30_2;
struct s_144d1fd40_1;
struct s_144d1fd40_2;
#define s_144d1fe50_2 class_14663e220
struct class_14663e220;
struct s_144d1fef0_0;
struct s_140214ba0_0;
struct s_144d203f0_0;
struct s_140d05190_34;
struct s_140adf960_34;
struct s_144d205d0_2;
struct s_140adf960_34;
struct s_144d20670_2;
struct s_1400720b0_37;
struct s_1400720b0_37;
struct s_14041fc70_0;

extern const uint8_t g_14672a380[];
extern const uint8_t g_14672a510[];
extern const uint8_t g_146730890[];
extern const uint8_t g_146734018[];
extern const uint8_t g_146734078[];

uint64_t sub_144d1f7d0(struct s_144d1f7d0_0 *a1, struct s_144d1f7d0_1 *a2);
uint64_t sub_144d1f890(struct s_144d1f890_0 *a1, struct s_144d1f890_1 *a2);
uint64_t sub_144d1f970(struct s_144d1f970_0 *a1, struct s_144d1f970_1 *a2);
void sub_144d1fa50(struct s_144d1fa50_0 *a1, void *a2, struct s_144d1fa50_2 *a3);
uint64_t class_14672a380__vf26(uint64_t a1, uint64_t a2, struct s_144d1fd10_2 *a3, struct s_144d1f7d0_1 *a4);
uint64_t sub_144d1fd20(uint64_t a1, uint64_t a2, struct s_144d1fd20_2 *a3, struct s_144d1f890_1 *a4);
uint64_t sub_144d1fd30(uint64_t a1, uint64_t a2, struct s_144d1fd30_2 *a3, struct s_144d1f970_1 *a4);
uint64_t sub_144d1fd40(uint64_t a1, struct s_144d1fd40_1 *a2, struct s_144d1fd40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t class_14672a510__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1fe50_2 *a3);
void sub_144d1fef0(struct s_144d1fef0_0 *a1, uint64_t a2, uint8_t a3);
void sub_144d203f0(struct s_144d203f0_0 *a1, struct s_144d203f0_1 *a2);
uint64_t class_14672a510__vf16(uint64_t a1, struct s_144d205d0_1 *a2, struct s_144d205d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d20670(uint64_t a1, struct s_144d20670_1 *a2, struct s_144d20670_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void *sub_144d206c0(void *a1, struct s_144d206c0_1 *a2);
void *sub_144d20900(void *a1, struct s_144d20900_1 *a2);

#ifdef __cplusplus
}
#endif
