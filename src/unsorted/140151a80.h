#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140151ad0_33 s_140151770_33
#define s_140151a80_0 s_1401516f0_0
#define s_140151ad0_34 s_14001b020_1

#define FD_SLOTS_class_1465288d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465288d0_vtbl { FD_SLOTS_class_1465288d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465288d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465288d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[64]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[15]; \
            uint32_t f0x60_32; \
            uint16_t f0x64_16; \
            uint8_t f0x66_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[93]; \
            uint8_t f0x65_8; \
        }; \
    };
struct class_1465288d0 { union { struct class_1465288d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465288d0 
#ifdef __cplusplus
struct class_1465288d0 * ctor(); struct class_1465288d0 * vf0(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465288d0) == 103, "");
struct s_140151ad0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151ad0_0) == 16, "");
struct s_140151ad0_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151ad0_32) == 616, "");
#define s_140151a80_1 class_1465288d0

struct class_1465288d0;
struct s_1401516f0_0;
#define s_140151a80_1 class_1465288d0
struct class_1465288d0;
struct s_140151ad0_0;

extern uint64_t g_1499aad30;

void sub_140151a80(struct s_140151a80_0 *a1, struct s_140151a80_1 *a2);
void sub_140151ad0(struct s_140151ad0_0 *a1, uint64_t a2);
void sub_140151b60(uint64_t a1);

#ifdef __cplusplus
}
#endif
