#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144216c20_32 s_140742230_33
#define s_144216c20_34 s_140742230_33

#define FD_SLOTS_class_1465b7290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465b7290_vtbl { FD_SLOTS_class_1465b7290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7290_vtbl) == 48, "");
#define FD_SLOTS_class_146641500 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146641500_vtbl { FD_SLOTS_class_146641500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641500_vtbl) == 24, "");
#define FD_FIELDS_class_1465b7290 \
    union { uint64_t f0x8_64; struct class_146641500 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1465b7290 { union { struct class_1465b7290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7290 
#ifdef __cplusplus
int8_t sub_144216dc0(); int8_t vf3(); struct class_1465b7290 * ctor(struct class_146641500 *a2); struct class_1465b7290 * vf0(uint32_t a2); uint64_t sub_144216df0(); uint64_t vf1(); uint64_t vf2(); void sub_144216d30(uint32_t a2, void *a3); void sub_144216e50(); void vf4(struct s_144216d10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7290) == 48, "");
#define FD_FIELDS_class_146641500 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[1]; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_146641500 { union { struct class_146641500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641500 
#ifdef __cplusplus
struct class_1465b7290 * vf1(); struct class_146641500 * ctor(); struct class_146641500 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641500) == 32, "");
struct s_144216c20_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[1];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[105];
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144216c20_33) == 134, "");

struct class_1465b7290;
struct class_146641500;

extern const uint8_t g_1465b7290[];


#ifdef __cplusplus
}
#endif
