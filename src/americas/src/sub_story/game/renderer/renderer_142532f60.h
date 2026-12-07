#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#define s_1425331e0_33 s_1400b18d0_1
#define s_142533070_32 s_140001830_35
#define s_1425331e0_32 s_142533070_32
#define s_142533260_34 s_142533070_32
#define s_142533070_33 s_1402ad380_34
#define s_1425330d0_32 s_140001830_35
#define s_1425330d0_33 s_140052c00_37
#define s_1425331e0_34 s_140052c00_37
#define s_142533260_32 s_140001440_32
#define s_142533260_36 s_14003d350_40
#define s_142533260_37 s_140052c00_37
#define s_142533360_1 s_140154e60_2

#define FD_SLOTS_class_1461fb8f0 FD_SLOTS_class_1461fb310
struct class_1461fb8f0_vtbl { FD_SLOTS_class_1461fb8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb8f0_vtbl) == 144, "");
#define FD_FIELDS_class_1461fb8f0 FD_FIELDS_class_1461fb310
struct class_1461fb8f0 { union { struct class_1461fb8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fb8f0 
#ifdef __cplusplus
struct class_1461fb8f0 * deleting_dtor(uint32_t a2); uint64_t vf12(); uint64_t vf13(uint32_t a2); void dtor(); void vf11(); void vf17(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb8f0) == 1640, "");
struct s_142533260_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[12];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142533260_33) == 86, "");
struct s_142533260_35 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142533260_35) == 232, "");
#define s_1425331e0_0 class_1461fb8f0
#define s_142533260_0 class_1461fb8f0
#define s_142532f60_32 class_146628a10

struct class_1461fb8f0;
#define s_142533260_0 class_1461fb8f0
struct class_1461fb8f0;
struct s_140154e60_2;

int8_t class_1461fb8f0__vf1(uint64_t a1, uint32_t a2);
void *class_1461fb8f0__vf2(uint64_t a1, void *a2);
void *sub_142533060(uint64_t a1, void *a2);
void sub_1425331e0(struct class_1461fb8f0 *a1, uint32_t a2);
uint64_t sub_142533260(struct s_142533260_0 *a1, uint8_t a2);
uint64_t sub_142533360(uint32_t a1, struct s_142533360_1 *a2);
int32_t class_146504940__vf1(void);

#ifdef __cplusplus
}
#endif
