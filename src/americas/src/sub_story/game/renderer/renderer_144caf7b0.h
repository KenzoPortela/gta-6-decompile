#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf540.h"
#define s_144caf7b0_32 s_14004a9e0_33
#define s_144caf810_32 s_14004a9e0_33
#define s_144caf860_32 s_14004a9e0_33
#define s_144caf970_32 s_14004a9e0_33
#define s_144caf9d0_32 s_14004a9e0_33
#define s_144cafa20_32 s_14004a9e0_33
#define s_144cafaa0_32 s_14004a9e0_33
#define s_144cafb90_32 s_14004a9e0_33
#define s_144cafbf0_32 s_14004a9e0_33
#define s_144cafc40_32 s_14004a9e0_33
#define s_144cafd70_32 s_14004a9e0_33

#define FD_SLOTS_class_14671f420 FD_SLOTS_class_14671b070
struct class_14671f420_vtbl { FD_SLOTS_class_14671f420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f420_vtbl) == 40, "");
#define FD_SLOTS_class_14671f640 FD_SLOTS_class_14671f610
struct class_14671f640_vtbl { FD_SLOTS_class_14671f640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f640_vtbl) == 40, "");
#define FD_SLOTS_class_14671f670 FD_SLOTS_class_14671f610
struct class_14671f670_vtbl { FD_SLOTS_class_14671f670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f670_vtbl) == 40, "");
#define FD_FIELDS_class_14671f420 FD_FIELDS_class_14671b070 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[8]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_14671f420 { union { struct class_14671f420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f420 
#ifdef __cplusplus
struct class_14671f420 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f420) == 72, "");
#define FD_FIELDS_class_14671f640 FD_FIELDS_class_14671f610 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_14671f640 { union { struct class_14671f640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f640 
#ifdef __cplusplus
struct class_14671f640 * ctor(); struct class_14671f640 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f640) == 88, "");
#define FD_FIELDS_class_14671f670 FD_FIELDS_class_14671f610 \
    uint64_t f0x38_64;
struct class_14671f670 { union { struct class_14671f670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f670 
#ifdef __cplusplus
struct class_14671f670 * ctor(); struct class_14671f670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f670) == 64, "");

struct class_14659e650;
struct class_14671f3f0;
struct class_14671f420;
struct class_14671f640;
struct class_14671f670;

extern const uint8_t g_14671f420[];
extern const uint8_t g_14671f670[];
extern uint64_t g_146df1d78;
extern uint64_t g_14abbcc68;
extern uint64_t g_14abbcc98;
extern uint64_t g_14abbcca0;
extern uint64_t g_14abbcca8;
extern uint64_t g_14abbccb0;
extern uint64_t g_14abbccb8;
extern uint64_t g_14abbccc0;
extern uint64_t g_14abbccc8;
extern uint64_t g_14abbcce0;
extern uint64_t g_14abbcce8;
extern uint64_t g_14abbccf0;

uint64_t class_14671f610__vf1(void);
struct class_14659e650 *class_14671f610__vf2(void);
uint64_t class_14671f610__vf3(void);
uint64_t class_14671f610__vf4(void);
struct class_14671f670 *sub_144caf8b0(void);
void sub_144caf8e0(uint64_t a1, struct class_14671f670 *a2);
uint64_t class_14671f670__vf1(void);
struct class_14659e650 *class_14671f670__vf2(void);
uint64_t class_14671f670__vf3(void);
uint64_t class_14671f670__vf4(void);
struct class_14671f640 *sub_144cafa70(void);
uint64_t class_14671f640__vf1(void);
struct class_14671f420 *sub_144cafaf0(void);
void sub_144cafb30(uint64_t a1, struct class_14671f420 *a2);
uint64_t class_14671f420__vf1(void);
struct class_14659e650 *class_14671f420__vf2(void);
uint64_t class_14671f420__vf3(void);
uint64_t class_14671f420__vf4(void);
struct class_14659e650 *sub_144cafd10(void);
void sub_144cafd20(uint64_t a1, void *a2);
struct class_14671f3f0 *sub_144cafd30(void);
void sub_144cafd60(uint64_t a1, struct class_14671f3f0 *a2);
uint64_t class_14671f240__vf1(void);

#ifdef __cplusplus
}
#endif
