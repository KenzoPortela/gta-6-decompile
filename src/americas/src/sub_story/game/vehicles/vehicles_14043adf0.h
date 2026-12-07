#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14043aef0_32 s_140001550_32
#define s_14043aef0_33 s_140003a10_33
#define s_14043aef0_34 s_140003fc0_33
#define s_14043aef0_35 s_140003a10_33

#define FD_SLOTS_class_1463fe780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe780_vtbl { FD_SLOTS_class_1463fe780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe780_vtbl) == 72, "");
#define FD_SLOTS_class_1463ff360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff360_vtbl { FD_SLOTS_class_1463ff360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff360_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe780 \
    uint64_t f0x8_64;
struct class_1463fe780 { union { struct class_1463fe780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe780 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fe780 * ctor(struct class_1463fe780 *a2); struct class_1463fe780 * ctor_2(); struct class_1463fe780 * deleting_dtor(uint32_t a2); struct class_1463fe780 * vf6(); void dtor(); void sub_1433e9ee0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe780) == 16, "");
#define FD_FIELDS_class_1463ff360 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint64_t f0x2c_64; \
        }; \
    };
struct class_1463ff360 { union { struct class_1463ff360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff360 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff360 * ctor(struct class_1463ff360 *a2); struct class_1463ff360 * ctor_2(); struct class_1463ff360 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff360) == 64, "");
#define s_14043aef0_1 class_1463ff360

struct class_1463fe780;
struct class_1463fe870;
struct class_1463ff360;

extern const uint8_t g_1463fe780[];
extern const uint8_t g_1463fe870[];
extern const uint8_t g_1463ff360[];


#ifdef __cplusplus
}
#endif
