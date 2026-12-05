#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8e2d0_1 s_140058f30_0
#define s_140c8e2d0_2 s_140004ce0_1
#define s_140c8e2d0_32 s_140122ce0_0
#define s_140c8e2d0_33 s_140122ce0_0
#define s_140c8e2d0_34 s_140003fc0_36
#define s_140c8e460_0 s_140004ce0_1
#define s_140c8e460_33 s_140047cc0_0
#define s_140c8e750_32 s_14002fbc0_0
#define s_140c8e750_33 s_14002fbc0_0
#define s_140c8e750_34 s_14002fbc0_0
#define s_1454ab3d0_0 s_14024d260_0

#define FD_SLOTS_class_146202fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146202fc0_vtbl { FD_SLOTS_class_146202fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202fc0_vtbl) == 24, "");
#define FD_FIELDS_class_146202fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146202fc0 { union { struct class_146202fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202fc0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202fc0) == 24, "");
struct s_140c8e460_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[52];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8e460_32) == 176, "");
struct s_140c8e6b0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8e6b0_0) == 176, "");
struct s_140c8e710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[10];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8e710_0) == 224, "");

struct s_140058f30_0;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_140c8e6b0_0;
struct s_140c8e710_0;
struct s_14024d260_0;

extern v128_t g_147650c40;
extern uint64_t g_148f05d40;

void sub_140c8e2d0(struct s_1454ab3d0_0 *a1, struct s_140c8e2d0_1 *a2, struct s_140c8e2d0_2 *a3, uint64_t a4, uint32_t a5);
int8_t sub_140c8e460(struct s_140c8e460_0 *a1, void *a2, uint32_t a3);
int32_t sub_140c8e6b0(struct s_140c8e6b0_0 *a1);
int32_t sub_140c8e710(struct s_140c8e710_0 *a1, uint32_t a2);
void sub_140c8e750(void *a1, void *a2, uint32_t a3, uint32_t a4);
int32_t sub_140c8e8b0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
