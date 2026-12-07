#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_142c23820.h"
#define s_142c238f0_32 s_14002eb40_36
#define s_142c239f0_0 s_1400095e0_35
#define s_142c23a40_1 s_1402cd640_33
#define s_142c23f20_0 s_140014c20_0
#define s_142c23f20_1 s_14046d820_33
#define s_142c24140_1 s_1402cd640_33
#define s_142c243d0_32 s_142c24140_32
#define s_142c243d0_33 s_14006dc20_33
#define s_142c245e0_1 s_1402cd640_33
#define s_142c245e0_32 s_1401a3360_32
#define s_142c247f0_0 s_140003340_34
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_146347390 FD_SLOTS_class_146347340
struct class_146347390_vtbl { FD_SLOTS_class_146347390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347390_vtbl) == 72, "");
#define FD_SLOTS_class_1463473e0 FD_SLOTS_class_146347340
struct class_1463473e0_vtbl { FD_SLOTS_class_1463473e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463473e0_vtbl) == 72, "");
#define FD_FIELDS_class_146347390 FD_FIELDS_class_146347340 \
    union { uint64_t f0x20_64; struct class_1463479c0 *f0x20_p; };
struct class_146347390 { union { struct class_146347390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347390 
#ifdef __cplusplus
struct class_146347390 * ctor(struct class_1463479c0 *a2, struct s_1400016d0_33 *a3); struct class_146347390 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_1402cd640_33 *a2); uint64_t vf7(); uint64_t vf8(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347390) == 40, "");
#define FD_FIELDS_class_1463473e0 FD_FIELDS_class_146347340 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x20_64; struct class_146347a00 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint64_t f0x2c_64; \
            uint8_t _pad_0x34[124]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463473e0 { union { struct class_1463473e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463473e0 
#ifdef __cplusplus
int32_t vf8(int32_t a2); struct class_1463473e0 * ctor(struct class_146347a00 *a2, struct s_1400016d0_33 *a3); struct class_1463473e0 * deleting_dtor(uint32_t a2); uint64_t vf4(); uint64_t vf5(); uint64_t vf7(); void vf6(struct s_1402cd640_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463473e0) == 176, "");
struct s_142c23a40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c23a40_32) == 36, "");
struct s_142c24140_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c24140_32) == 36, "");
#define s_142c24390_0 class_1463473e0
#define s_142c243d0_0 class_1463473e0
#define s_142c23e00_0 class_146347430

struct class_146347340;
struct class_146347390;
struct class_1463473e0;
struct class_146347430;
struct class_1463479c0;
struct class_146347a00;
struct class_14659e650;
struct s_1400095e0_35;
struct s_1402cd640_33;
struct s_140014c20_0;
struct s_14046d820_33;
struct s_1402cd640_33;
struct s_1402cd640_33;
struct s_1400016d0_33;

extern const uint8_t g_146347340[];
extern const uint8_t g_146347390[];
extern const uint8_t g_1463473e0[];
extern uint64_t g_1469e1060;

int8_t class_146347430__vf0(uint64_t a1, uint32_t a2);
void *class_146347430__vf1(uint64_t a1, void *a2);
void *sub_142c23980(uint64_t a1, void *a2);
uint64_t sub_142c239f0(struct s_142c239f0_0 *a1);
uint32_t sub_142c23e00(struct class_146347430 *a1, void *a2);
int8_t class_146347340__vf0(uint64_t a1, uint32_t a2);
int8_t class_146347980__vf1_off1(uint64_t a1, uint32_t a2);
int32_t sub_142c23f20(struct s_142c23f20_0 *a1, struct s_142c23f20_1 *a2);
struct class_14659e650 *class_146347980__vf7_off1(void);
void sub_142c23f80(uint64_t a1, struct class_146347a00 *a2);
int8_t class_146347a00__vf1(uint64_t a1, uint32_t a2);
void *class_146347a00__vf2(uint64_t a1, void *a2);
int8_t class_1463473e0__vf0(uint64_t a1, uint32_t a2);
void *class_1463473e0__vf1(uint64_t a1, void *a2);
void sub_142c24390(struct class_1463473e0 *a1, float a2);
uint64_t sub_142c243d0(struct class_1463473e0 *a1, uint8_t a2);
void sub_142c244b0(uint64_t a1, struct class_1463479c0 *a2);
int8_t class_1463479c0__vf1(uint64_t a1, uint32_t a2);
void *class_1463479c0__vf2(uint64_t a1, void *a2);
int8_t class_146347390__vf0(uint64_t a1, uint32_t a2);
void *class_146347390__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
