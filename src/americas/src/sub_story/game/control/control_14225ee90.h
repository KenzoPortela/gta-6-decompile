#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#define s_14225ee90_0 s_14225e430_0
#define s_14225f390_0 s_14003aff0_32
#define s_14225f390_32 s_140005d90_32
#define s_14225f550_32 s_14225f390_32
#define s_14225f550_0 s_14003aff0_32

#define FD_SLOTS_class_1461966e0 FD_SLOTS_class_146196690
struct class_1461966e0_vtbl { FD_SLOTS_class_1461966e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461966e0_vtbl) == 72, "");
#define FD_SLOTS_class_146196730 FD_SLOTS_class_146196690
struct class_146196730_vtbl { FD_SLOTS_class_146196730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196730_vtbl) == 72, "");
#define FD_SLOTS_class_1461967d0 FD_SLOTS_class_146196690
struct class_1461967d0_vtbl { FD_SLOTS_class_1461967d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461967d0_vtbl) == 72, "");
#define FD_SLOTS_class_146196820 FD_SLOTS_class_146196690
struct class_146196820_vtbl { FD_SLOTS_class_146196820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196820_vtbl) == 72, "");
#define FD_FIELDS_class_1461966e0 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;
struct class_1461966e0 { union { struct class_1461966e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461966e0 
#ifdef __cplusplus
struct class_1461966e0 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461966e0) == 16, "");
#define FD_FIELDS_class_146196730 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_146196730 { union { struct class_146196730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196730 
#ifdef __cplusplus
struct class_146196730 * ctor(void *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196730) == 17, "");
#define FD_FIELDS_class_1461967d0 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;
struct class_1461967d0 { union { struct class_1461967d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461967d0 
#ifdef __cplusplus
struct class_1461967d0 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461967d0) == 16, "");
#define FD_FIELDS_class_146196820 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_146196820 { union { struct class_146196820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196820 
#ifdef __cplusplus
struct class_146196820 * ctor(void *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196820) == 17, "");
struct s_14225ee90_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225ee90_32) == 32, "");

struct s_14225e430_0;
struct s_14003aff0_32;
struct s_14003aff0_32;

extern const uint8_t g_146316e70[];

void sub_14225ee90(struct s_14225ee90_0 *a1);
int32_t sub_14225f380(uint32_t a1);
void sub_14225f390(struct s_14225f390_0 *a1);
void sub_14225f550(struct s_14225f550_0 *a1);

#ifdef __cplusplus
}
#endif
