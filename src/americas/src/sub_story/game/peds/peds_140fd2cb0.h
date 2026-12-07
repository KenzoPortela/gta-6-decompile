#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd2ce0_32 s_140001550_32
#define s_140fd2ce0_33 s_140003a10_33
#define s_140fd2ce0_34 s_140003fc0_33

#define FD_SLOTS_class_1463951d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463951d0_vtbl { FD_SLOTS_class_1463951d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463951d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463951a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463951a0 { union { struct class_1463951a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463951a0 
#ifdef __cplusplus
struct class_1463951a0 * ctor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463951a0) == 24, "");
#define FD_FIELDS_class_1463951d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[8]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463951d0 { union { struct class_1463951d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463951d0 
#ifdef __cplusplus
int32_t sub_141669750(); int32_t vf1(); int32_t vf2(struct s_141011fb0_1 *a2); int8_t vf3(uint64_t a2, uint64_t a3, struct s_140577b10_1 *a4, uint64_t a5); struct class_1463951d0 * ctor(); struct class_1463951d0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_141011fb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7); void * sub_1416697a0(); void sub_142ebd830(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463951d0) == 48, "");

struct class_1463951d0;

extern const uint8_t g_1463951d0[];

struct class_1463951d0 *sub_140fd2cb0(void);

#ifdef __cplusplus
}
#endif
