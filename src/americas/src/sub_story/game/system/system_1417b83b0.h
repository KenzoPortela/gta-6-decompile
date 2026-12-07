#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_1417b8450_32 s_140060340_1
#define s_1417b84a0_32 s_1404eb0f0_0

#define FD_SLOTS_class_146718720 FD_SLOTS_class_1463cd890
struct class_146718720_vtbl { FD_SLOTS_class_146718720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718720_vtbl) == 392, "");
#define FD_FIELDS_class_146718720 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint64_t f0x9c_64; \
            uint32_t f0xa4_32; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[3]; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[12]; \
            uint32_t f0xbc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[8]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_146718720 { union { struct class_146718720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718720 
#ifdef __cplusplus
int32_t vf15(); int32_t vf16(); int32_t vf45(); struct class_146718720 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf42(uint64_t a2, uint32_t a3); uint64_t vf44(); void sub_1417b8450(); void vf40(struct s_14084ab70_1 *a2, uint32_t a3); void vf41(struct s_14084ab70_1 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718720) == 192, "");
struct s_1417b84a0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b84a0_33) == 96, "");
#define s_1417b8450_0 class_146718720

struct class_146718720;

int32_t sub_1417b83e0(void *a1);
int8_t sub_1417b8410(void *a1);
int8_t sub_1417b84a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
