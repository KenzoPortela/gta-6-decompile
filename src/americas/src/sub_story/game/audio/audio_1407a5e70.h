#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#define s_1407a5f90_0 s_1403e3930_32
#define s_1407a5fe0_32 s_1403e3930_32

#define FD_SLOTS_class_1463dc7f0 FD_SLOTS_class_1465b5208 \
    fn_t vf1; \
    fn_t vf2;
struct class_1463dc7f0_vtbl { FD_SLOTS_class_1463dc7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc7f0_vtbl) == 24, "");
#define FD_FIELDS_class_1463dc7f0 FD_FIELDS_class_1465b5208 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[20]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_1463dc7f0 { union { struct class_1463dc7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc7f0 
#ifdef __cplusplus
int32_t vf2(); struct class_1463dc7f0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc7f0) == 58, "");
struct s_1407a5fe0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5fe0_33) == 65, "");
#define s_1407a5fe0_0 class_1463dc7f0

struct class_1463dc7f0;
struct s_1403e3930_32;

extern uint8_t g_146cb4738[];
extern uint64_t g_147131c38;
extern uint8_t g_147131ceb;
extern uint8_t g_147131d47;

int8_t sub_1407a5e70(void);
void sub_1407a5ea0(void);
void sub_1407a5eb0(void);
int32_t sub_1407a5f00(void);
int32_t sub_1407a5f90(struct s_1407a5f90_0 *a1);
void sub_1407a5fe0(struct class_1463dc7f0 *a1);

#ifdef __cplusplus
}
#endif
