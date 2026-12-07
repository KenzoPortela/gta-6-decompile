#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa6700_32 s_140001550_32
#define s_141aa6700_33 s_140003a10_33
#define s_141aa6700_36 s_1400b3550_70
#define s_141aa6700_37 s_140003a10_33
#define s_141aa6700_38 s_140003a10_33
#define s_141aa6b40_32 s_140c272f0_34
#define s_141aa6b40_33 s_1400beae0_2

#define FD_SLOTS_class_146308360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146308360_vtbl { FD_SLOTS_class_146308360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146308360_vtbl) == 40, "");
#define FD_FIELDS_class_146308360 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146308360 { union { struct class_146308360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146308360 
#ifdef __cplusplus
struct class_146308360 * ctor(uint32_t a2, uint32_t a3); struct class_146308360 * ctor_2(); void vf4(struct class_146308360 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146308360) == 16, "");
struct s_141aa6700_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa6700_34) == 5248, "");
struct s_141aa6700_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa6700_35) == 16, "");

struct class_146308360;

extern const uint8_t g_146308360[];
extern uint8_t g_147bc4e20[];
extern uint32_t g_147bc4e24;
extern uint64_t g_147bc4e28;
extern uint32_t g_147bc4e50;
extern uint8_t g_147bc4e58[];
extern uint64_t g_147bc4e60;
extern uint32_t g_147bc4e74;
extern uint64_t g_147bc4eb0;
extern uint8_t g_147bc4ec4;
extern uint32_t g_147bc5da0;

void sub_141aa66f0(void *a1);
void sub_141aa6700(void *a1);
int32_t sub_141aa6b40(void);
void sub_141aa6d90(uint32_t a1);

#ifdef __cplusplus
}
#endif
