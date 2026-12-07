#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441c2950_1 s_140143bb0_42

#define FD_SLOTS_class_1465b4ec0 \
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
    fn_t vf11;
struct class_1465b4ec0_vtbl { FD_SLOTS_class_1465b4ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4ec0_vtbl) == 96, "");
#define FD_FIELDS_class_1465b4ec0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1465b5110 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[72]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64;  \
            uint8_t _pad_0x88[8]; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t _pad_0x92[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[80]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[16]; \
            uint16_t f0x90_16; \
        }; \
    };
struct class_1465b4ec0 { union { struct class_1465b4ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4ec0 
#ifdef __cplusplus
struct class_1465b4ec0 * deleting_dtor(uint32_t a2); uint64_t vf4(uint32_t a2); uint64_t vf5(struct s_1402432d0_32 *a2); uint64_t vf8(struct s_1400095e0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4ec0) == 152, "");

struct class_14659e650;
struct class_1465b4ec0;
struct class_1465b5110;
struct s_140143bb0_42;

extern const uint8_t g_1465b4ec0[];
extern uint64_t g_146cb4698;

struct class_14659e650 *class_1465b5110__vf5(void);
int8_t class_1465b4ec0__vf0(uint64_t a1, uint32_t a2);
void *class_1465b4ec0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
