#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c89510_32 s_140001440_32
#define s_140c89510_33 s_14001cf20_0
#define s_140c89640_32 s_140001440_34
#define s_140c89690_32 s_1400095e0_32
#define s_140c896e0_0 s_140006bb0_0
#define s_140c89a20_32 s_140001440_32
#define s_140c89a20_33 s_14001cf20_0
#define s_140c89a20_34 s_140001550_33

#define FD_SLOTS_class_1465ff330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465ff330_vtbl { FD_SLOTS_class_1465ff330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff330_vtbl) == 88, "");
#define FD_FIELDS_class_1465ff330 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_1465ff330 { union { struct class_1465ff330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff330 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465ff330 * ctor(); struct class_1465ff330 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff330) == 40, "");

struct class_1465ff330;
struct s_14004dc20_0;
struct s_140006bb0_0;

extern uint32_t g_147bd56a0;
extern uint64_t g_147bd56a8;
extern uint32_t g_147bd56b8;
extern uint64_t g_147bd56c0;
extern uint8_t g_147bd59f8[];
extern uint64_t g_147bd5a00;

int32_t sub_140c89640(uint32_t a1);
int8_t sub_140c89690(struct s_140c896e0_0 *a1, uint32_t a2);
void *sub_140c896e0(struct s_140c896e0_0 *a1);
void sub_140c89700(uint32_t a1, uint64_t a2);
void sub_140c89a20(uint64_t a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
