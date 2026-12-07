#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1461b7360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1461b7360_vtbl { FD_SLOTS_class_1461b7360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7360_vtbl) == 256, "");
#define FD_SLOTS_class_1461b74b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1461b74b0_vtbl { FD_SLOTS_class_1461b74b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b74b0_vtbl) == 256, "");
#define FD_SLOTS_class_1461cdb70 FD_SLOTS_class_1461ca4e0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461cdb70_vtbl { FD_SLOTS_class_1461cdb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdb70_vtbl) == 88, "");
#define FD_FIELDS_class_1461b7360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[112]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[152]; \
            uint64_t f0xa0_64; \
        }; \
    };
struct class_1461b7360 { union { struct class_1461b7360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b7360 
#ifdef __cplusplus
struct class_1461b7360 * ctor(); void vf29(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7360) == 168, "");
#define FD_FIELDS_class_1461b74b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[112]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[152]; \
            uint64_t f0xa0_64; \
        }; \
    };
struct class_1461b74b0 { union { struct class_1461b74b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b74b0 
#ifdef __cplusplus
struct class_1461b74b0 * ctor(); void vf29(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b74b0) == 168, "");
#define FD_FIELDS_class_1461cdb70 FD_FIELDS_class_1461ca4e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461cdb70 { union { struct class_1461cdb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cdb70 
#ifdef __cplusplus
struct class_1461cdb70 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdb70) == 16, "");

struct class_1461b7360;
struct class_1461b74b0;
struct class_1461bba20;
struct class_1461cdb70;
struct class_14659e650;

extern const uint8_t g_1461b7360[];
extern const uint8_t g_1461b7460[];
extern const uint8_t g_1461b7470[];
extern const uint8_t g_1461b7480[];
extern const uint8_t g_1461b7490[];
extern const uint8_t g_1461b74a0[];
extern const uint8_t g_1461b74b0[];
extern const uint8_t g_1461cdb70[];
extern uint64_t g_1468662d8;
extern uint32_t g_1468662e8;
extern uint8_t g_14686a7f8[];
extern uint8_t g_14686a7fc[];
extern uint64_t g_1468858d8;

struct class_1461b74b0 *sub_14233afc0(void);
void sub_14233aff0(uint64_t a1, struct class_1461b74b0 *a2);
uint64_t sub_14233b070(void *a1, uint32_t a2);
struct class_1461bba20 *sub_14233b080(struct class_1461bba20 *a1, uint32_t a2);
uint64_t sub_14233b0b0(void *a1, uint32_t a2);
uint64_t sub_14233b0c0(void *a1, uint32_t a2);
uint64_t sub_14233b0d0(void *a1, uint32_t a2);
uint64_t sub_14233b0e0(void *a1, uint32_t a2);
struct class_14659e650 *class_1461b74b0__vf2(void);
int8_t class_1461b74b0__vf3(uint64_t a1, void *a2);
void *class_1461b74b0__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_1461cdb70__vf6(void);
void sub_14233b290(void *a1);
uint64_t sub_14233b2a0(uint64_t a1, uint32_t a2);
uint64_t sub_14233b2c0(uint64_t a1, uint32_t a2);
struct class_1461b7360 *sub_14233b2e0(void);
void sub_14233b310(uint64_t a1, struct class_1461b7360 *a2);

#ifdef __cplusplus
}
#endif
