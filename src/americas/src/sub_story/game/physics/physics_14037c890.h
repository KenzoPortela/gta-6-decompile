#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037c890_32 s_140001550_32
#define s_14037c890_33 s_140003a10_33
#define s_14037c890_34 s_14011b010_33
#define s_14037c890_35 s_140003a10_33
#define s_14037c890_36 s_140003a10_33
#define s_14037c890_37 s_140003a10_33
#define s_14037c9c0_0 s_140014c20_0
#define s_14037c9c0_32 s_140014c60_34

#define FD_SLOTS_class_14667f5b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall;
struct class_14667f5b0_vtbl { FD_SLOTS_class_14667f5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f5b0_vtbl) == 80, "");
#define FD_SLOTS_class_14667f6a0 FD_SLOTS_class_14667f5b0
struct class_14667f6a0_vtbl { FD_SLOTS_class_14667f6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f6a0_vtbl) == 80, "");
#define FD_FIELDS_class_14667f5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14667f5b0 { union { struct class_14667f5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f5b0 
#ifdef __cplusplus
struct class_14667f5b0 * ctor(void *a2); struct class_14667f5b0 * ctor_2(struct class_14667f5b0 *a2); struct class_14667f5b0 * ctor_4(uint32_t a2); void ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f5b0) == 28, "");
#define FD_FIELDS_class_14667f6a0 FD_FIELDS_class_14667f5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14667f6a0 { union { struct class_14667f6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f6a0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf2(); int32_t vf7(struct s_140001140_32 *a2, uint32_t a3, void *a4); int8_t vf3(); struct class_14667f6a0 * ctor(void *a2); struct class_14667f6a0 * ctor_2(struct class_14667f6a0 *a2); struct class_14667f6a0 * ctor_3(); struct class_14667f6a0 * deleting_dtor(uint32_t a2); struct class_14667f6a0 * vf8(); void dtor(); void vf5(uint64_t a2, struct s_140a9d040_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f6a0) == 72, "");

struct class_14667f6a0;
struct s_140014c20_0;

extern const uint8_t g_14667f6a0[];
extern uint64_t g_149e4f938;

void sub_14037c890(void *a1);
void sub_14037c9c0(struct s_14037c9c0_0 *a1, uint64_t a2);
struct class_14667f6a0 *sub_14037c9f0(void *a1, struct class_14667f6a0 *a2);
void *sub_14037ca10(int32_t a1);

#ifdef __cplusplus
}
#endif
