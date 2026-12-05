#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461d20e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall;
struct class_1461d20e0_vtbl { FD_SLOTS_class_1461d20e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d20e0_vtbl) == 48, "");
#define FD_SLOTS_class_146324550 FD_SLOTS_class_1461d20e0
struct class_146324550_vtbl { FD_SLOTS_class_146324550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324550_vtbl) == 48, "");
#define FD_FIELDS_class_1461d20e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            union { uint64_t f0x20_64; struct class_1461d20e0 *f0x20_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            union { uint64_t f0x18_64; struct class_1461d20e0 *f0x18_p; }; \
        }; \
    };
struct class_1461d20e0 { union { struct class_1461d20e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d20e0 
#ifdef __cplusplus
int32_t sub_1410a35c0(); int8_t sub_1410a2e70(void *a2); struct class_1461d20e0 * ctor_2(); struct class_1461d20e0 * ctor_3(uint8_t a2); struct class_1461d20e0 * ctor_4(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d20e0) == 40, "");
#define FD_FIELDS_class_146324550 FD_FIELDS_class_1461d20e0 \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[268]; \
    uint32_t f0x140_32; \
    uint8_t _pad_0x144[4]; \
    uint32_t f0x148_32; \
    uint8_t _pad_0x14c[68]; \
    uint64_t f0x190_64;  \
    uint8_t _pad_0x198[8];
struct class_146324550 { union { struct class_146324550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324550 
#ifdef __cplusplus
int32_t vf3(void *a2, uint32_t a3); int8_t vf4(struct s_1410a2f60_1 *a2, uint64_t a3); struct class_146324550 * ctor(void *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6); struct class_146324550 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void dtor(); void vf2(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324550) == 416, "");
#define s_140c6bb80_0 class_146324550

struct class_146324550;

extern const uint8_t g_146324550[];
extern uint64_t g_14ab6c850;

void sub_140c6bb80(struct class_146324550 *a1);

#ifdef __cplusplus
}
#endif
