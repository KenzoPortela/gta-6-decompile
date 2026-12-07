#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca40f0_32 s_14004a9e0_33
#define s_144ca4150_32 s_14004a9e0_33
#define s_144ca41a0_32 s_14004a9e0_33
#define s_144ca42a0_32 s_14004a9e0_33
#define s_144ca4300_32 s_14004a9e0_33
#define s_144ca4350_32 s_14004a9e0_33
#define s_144ca43a0_32 s_1402ad380_34
#define s_144ca44d0_32 s_14004a9e0_33
#define s_144ca4530_32 s_14004a9e0_33
#define s_144ca4580_32 s_14004a9e0_33

#define FD_SLOTS_class_14671d4f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14671d4f0_vtbl { FD_SLOTS_class_14671d4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d4f0_vtbl) == 48, "");
#define FD_SLOTS_class_14671d520 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14671d520_vtbl { FD_SLOTS_class_14671d520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d520_vtbl) == 48, "");
#define FD_FIELDS_class_14671d4f0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671d4f0 { union { struct class_14671d4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d4f0 
#ifdef __cplusplus
struct class_14671d4f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d4f0) == 32, "");
#define FD_FIELDS_class_14671d520 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[3]; \
            uint8_t f0x33_8; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[39]; \
            uint32_t f0x2f_32; \
        }; \
    };
struct class_14671d520 { union { struct class_14671d520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d520 
#ifdef __cplusplus
struct class_14671d520 * ctor(); struct class_14671d520 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d520) == 56, "");

struct class_14659e650;
struct class_14671d4f0;
struct class_14671d520;

extern const uint8_t g_14671d4f0[];
extern const uint8_t g_14671d520[];
extern uint64_t g_146decb10;
extern uint64_t g_14abbbaf8;
extern uint64_t g_14abbbb00;
extern uint64_t g_14abbbb08;
extern uint64_t g_14abbbb10;
extern uint64_t g_14abbbb18;
extern uint64_t g_14abbbb20;
extern uint64_t g_14abbbb28;
extern uint64_t g_14abbbb30;
extern uint64_t g_14abbbb38;

uint64_t class_14671d550__vf1(void);
struct class_14659e650 *class_14671d550__vf2(void);
uint64_t class_14671d550__vf3(void);
uint64_t class_14671d550__vf4(void);
struct class_14671d520 *sub_144ca41f0(void);
void sub_144ca4220(uint64_t a1, struct class_14671d520 *a2);
uint64_t class_14671d520__vf1(void);
struct class_14659e650 *class_14671d520__vf2(void);
uint64_t class_14671d520__vf3(void);
uint64_t class_14671d520__vf4(void);
struct class_14659e650 *sub_144ca4410(void);
void *sub_144ca4420(void);
void sub_144ca4450(uint64_t a1, void *a2);
struct class_14671d4f0 *sub_144ca4460(void);
void sub_144ca4490(uint64_t a1, struct class_14671d4f0 *a2);
uint64_t class_14671d4f0__vf1(void);
struct class_14659e650 *class_14671d4f0__vf2(void);
uint64_t class_14671d4f0__vf3(void);
uint64_t class_14671d4f0__vf4(void);

#ifdef __cplusplus
}
#endif
