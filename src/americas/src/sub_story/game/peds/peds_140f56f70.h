#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_140f57130_1 s_14055d480_33
#define s_140f571f0_0 s_14055d480_33
#define s_140f57230_1 s_14055d480_33
#define s_140f57330_1 s_14055d480_33
#define s_140f57740_0 s_14055d480_33
#define s_140f57780_1 s_14055d480_33
#define s_140f57130_2 s_14055d480_36
#define s_140f571f0_1 s_14055d480_36
#define s_140f57230_2 s_14055d480_36
#define s_140f57330_2 s_14055d480_36
#define s_140f57740_1 s_14055d480_36
#define s_140f57780_2 s_14055d480_36
#define s_140f56f70_32 s_140001440_34
#define s_140f56f70_33 s_140001440_34
#define s_140f57130_0 s_140003730_35
#define s_140f57230_0 s_140f57130_0
#define s_140f57130_32 s_140380460_32
#define s_140f57230_32 s_140380460_32
#define s_140f57330_3 s_14003eee0_32
#define s_140f57330_32 s_140014c20_0
#define s_140f57740_32 s_140047530_1
#define s_140f57780_32 s_1400019e0_34
#define s_140f57780_33 s_1400019e0_34
#define s_14055d480_33 s_14018aa50_32
#define s_14055d480_36 s_1400c86f0_33

#define FD_SLOTS_class_14647e3d8 FD_SLOTS_class_146187b70
struct class_14647e3d8_vtbl { FD_SLOTS_class_14647e3d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e3d8_vtbl) == 16, "");
#define FD_FIELDS_class_14647e3d8 FD_FIELDS_class_146187b70
struct class_14647e3d8 { union { struct class_14647e3d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e3d8 
#ifdef __cplusplus
struct class_14647e3d8 * ctor(struct s_14018aa50_32 *a2, struct s_1400c86f0_33 *a3, void *a4); struct class_14647e3d8 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e3d8) == 4232, "");
struct s_140f570d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f570d0_0) == 56, "");
struct s_140f57230_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[424];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57230_33) == 440, "");
#define s_140f56f70_0 class_14647e3f0
#define s_140f57330_0 class_14647e3f0

struct class_146187b70;
struct class_14647e3d8;
#define s_140f56f70_0 class_14647e3f0
struct class_14647e3f0;
struct s_140f570d0_0;
struct s_140003730_35;
struct s_14018aa50_32;
struct s_1400c86f0_33;
struct s_14018aa50_32;
struct s_1400c86f0_33;
struct s_140003730_35;
struct s_14018aa50_32;
struct s_1400c86f0_33;
#define s_140f57330_0 class_14647e3f0
struct class_14647e3f0;
struct s_14018aa50_32;
struct s_1400c86f0_33;
struct s_14003eee0_32;
struct s_14018aa50_32;
struct s_1400c86f0_33;
struct s_14018aa50_32;
struct s_1400c86f0_33;

extern const uint8_t g_14647e3d8[];

int32_t sub_140f56f70(struct s_140f56f70_0 *a1);
void sub_140f570d0(struct s_140f570d0_0 *a1, struct s_140f57130_1 *a2, struct s_140f57130_2 *a3);
int32_t sub_140f57130(struct s_140f57130_0 *a1, struct s_140f57130_1 *a2, struct s_140f57130_2 *a3);
int8_t sub_140f571f0(struct s_140f571f0_0 *a1, struct s_140f571f0_1 *a2);
uint64_t sub_140f57230(struct s_140f57230_0 *a1, struct s_140f57230_1 *a2, struct s_140f57230_2 *a3);
int32_t sub_140f57330(struct s_140f57330_0 *a1, struct s_140f57330_1 *a2, struct s_140f57330_2 *a3, struct s_140f57330_3 *a4);
int8_t sub_140f57740(struct s_140f57740_0 *a1, struct s_140f57740_1 *a2);

#ifdef __cplusplus
}
#endif
