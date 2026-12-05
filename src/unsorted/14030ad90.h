#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1404719e0.h"
#include "unsorted/1407fb6a0.h"
#define s_140d9c060_32 s_14026d4b0_1

#define FD_SLOTS_class_146641260 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146641260_vtbl { FD_SLOTS_class_146641260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641260_vtbl) == 24, "");
#define FD_SLOTS_class_1466412a0 FD_SLOTS_class_146641260
struct class_1466412a0_vtbl { FD_SLOTS_class_1466412a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466412a0_vtbl) == 24, "");
#define FD_SLOTS_class_1465b91c0 FD_SLOTS_class_1465bdf50
struct class_1465b91c0_vtbl { FD_SLOTS_class_1465b91c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b91c0_vtbl) == 112, "");
#define FD_SLOTS_class_146641320 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_146641320_vtbl { FD_SLOTS_class_146641320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641320_vtbl) == 40, "");
#define FD_SLOTS_class_1466413b0 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_1466413b0_vtbl { FD_SLOTS_class_1466413b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466413b0_vtbl) == 40, "");
#define FD_SLOTS_class_146641410 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_146641410_vtbl { FD_SLOTS_class_146641410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641410_vtbl) == 40, "");
#define FD_SLOTS_class_1466468f0 FD_SLOTS_class_146647b40
struct class_1466468f0_vtbl { FD_SLOTS_class_1466468f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466468f0_vtbl) == 32, "");
#define FD_FIELDS_class_146641260 \
    uint32_t f0x8_32;
struct class_146641260 { union { struct class_146641260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641260 
#ifdef __cplusplus
struct class_146641260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641260) == 12, "");
#define FD_FIELDS_class_1466412a0 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1466412a0 { union { struct class_1466412a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466412a0 
#ifdef __cplusplus
struct class_1466412a0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466412a0) == 24, "");
#define FD_FIELDS_class_1465b91c0 FD_FIELDS_class_1465bdf50
struct class_1465b91c0 { union { struct class_1465b91c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b91c0 
#ifdef __cplusplus
struct class_1465b91c0 * ctor(struct class_1466468f0 *a2); struct class_1465b91c0 * deleting_dtor(uint32_t a2); void dtor(); void vf13(); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b91c0) == 1040, "");
#define FD_FIELDS_class_146641320 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[72]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[15];
struct class_146641320 { union { struct class_146641320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641320 
#ifdef __cplusplus
int8_t vf1(); struct class_146641320 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641320) == 112, "");
#define FD_FIELDS_class_1466413b0 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[24];
struct class_1466413b0 { union { struct class_1466413b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466413b0 
#ifdef __cplusplus
struct class_1466413b0 * ctor(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466413b0) == 48, "");
#define FD_FIELDS_class_146641410 FD_FIELDS_class_1466412a0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146641410 { union { struct class_146641410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641410 
#ifdef __cplusplus
struct class_146641410 * ctor(); struct class_146641410 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641410) == 32, "");
#define FD_FIELDS_class_1466468f0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
            uint32_t f0x44_32; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
        }; \
    };
struct class_1466468f0 { union { struct class_1466468f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466468f0 
#ifdef __cplusplus
struct class_1465b91c0 * vf1(); struct class_1466468f0 * ctor(); struct class_1466468f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466468f0) == 80, "");
#define s_140d9c060_0 class_1465b91c0
#define s_140d9be20_32 class_146628a10

struct class_146641410;


#ifdef __cplusplus
}
#endif
