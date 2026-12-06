#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c89be0_32 s_1403365c0_32
#define s_140c89c20_0 s_14000bb80_33
#define s_140c89c20_32 s_140001440_34

#define FD_SLOTS_class_1461f7b18 \
    fn_t vf0_deleting_dtor;
struct class_1461f7b18_vtbl { FD_SLOTS_class_1461f7b18 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7b18_vtbl) == 8, "");
#define FD_FIELDS_class_1461f7b18 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1461f7b18 { union { struct class_1461f7b18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7b18 
#ifdef __cplusplus
int32_t sub_1424e6880(); int8_t sub_1424e67d0(struct s_1400016d0_33 *a2, uint8_t a3); struct class_1461f7b18 * ctor(); struct class_1461f7b18 * deleting_dtor(uint32_t a2); void dtor(); void sub_140c89c20(); void sub_140c89c20(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7b18) == 48, "");
struct s_140c89cd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c89cd0_0) == 184, "");

struct class_1461f7b18;
struct s_140c89cd0_0;

extern uint64_t g_14763b418;

void sub_140c89be0(void);
void sub_140c89cd0(struct s_140c89cd0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
