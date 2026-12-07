#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146397840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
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
    fn_t vf14;
struct class_146397840_vtbl { FD_SLOTS_class_146397840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397840_vtbl) == 120, "");
#define FD_FIELDS_class_146397840 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_146397840 { union { struct class_146397840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397840 
#ifdef __cplusplus
int32_t vf14(void *a2); struct class_146397840 * deleting_dtor(uint32_t a2); void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5); void * vf13(void *a2, uint64_t a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397840) == 56, "");

struct class_146397840;
struct class_14659e650;

extern const uint8_t g_1463952a0[];
extern const uint8_t g_146397840[];
extern uint64_t g_146a52908;

struct class_146397840 *sub_142eb43d0(void);
void sub_142eb4420(uint64_t a1, struct class_146397840 *a2);
int8_t class_146397840__vf0(uint64_t a1, uint32_t a2);
void *class_146397840__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_146397840__vf8(void);
float sub_142eb4640(float a1, float a2, uint64_t a3);
void *class_1466220f0__vf1(uint64_t a1, void *a2);
void sub_142eb4690(void *a1);
void sub_142eb46a0(void *a1);
int8_t class_1466220f0__vf0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
