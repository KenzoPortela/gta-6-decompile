#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668b200 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14668b200_vtbl { FD_SLOTS_class_14668b200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b200_vtbl) == 40, "");
#define FD_SLOTS_class_146675a50 FD_SLOTS_class_14668b200
struct class_146675a50_vtbl { FD_SLOTS_class_146675a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675a50_vtbl) == 40, "");
#define FD_SLOTS_class_146675a80 FD_SLOTS_class_14668b200
struct class_146675a80_vtbl { FD_SLOTS_class_146675a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675a80_vtbl) == 40, "");
#define FD_FIELDS_class_14668b200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14668b200 { union { struct class_14668b200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b200 
#ifdef __cplusplus
struct class_14668b200 * ctor(); struct class_14668b200 * deleting_dtor(uint32_t a2); uint64_t sub_1404b8700(struct class_146676680 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b200) == 32, "");
#define FD_FIELDS_class_146675a50 FD_FIELDS_class_14668b200
struct class_146675a50 { union { struct class_146675a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675a50 
#ifdef __cplusplus
struct class_146675a50 * ctor(struct class_146676680 *a2); uint64_t vf2(struct s_140004ce0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675a50) == 32, "");
#define FD_FIELDS_class_146675a80 FD_FIELDS_class_14668b200 \
    union { uint64_t f0x20_64; struct class_146675a50 *f0x20_p; }; \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_146675a80 { union { struct class_146675a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675a80 
#ifdef __cplusplus
__regs_t vf2(struct s_140004ce0_1 *a2); struct class_146675a80 * ctor(struct class_146676680 *a2, void *a3); struct class_146675a80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675a80) == 56, "");
#define s_140062f50_32 class_146675a50
#define s_140062f50_0 class_146675a80

struct class_146675a80;

void sub_140062f50(struct class_146675a80 *a1);

#ifdef __cplusplus
}
#endif
