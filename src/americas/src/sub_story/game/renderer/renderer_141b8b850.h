#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_141b8b850_37 s_1401bcff0_0
#define s_141b8b850_35 s_141ae9bb0_34
#define s_141b8b850_36 s_140003c30_33
#define s_141b8bce0_0 s_140014c60_34
#define s_141b8bcf0_32 s_14002cd70_41

#define FD_SLOTS_class_14647e580 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_14647e580_vtbl { FD_SLOTS_class_14647e580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e580_vtbl) == 112, "");
#define FD_FIELDS_class_14647e580 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[16]; \
    uint32_t f0x44_32; \
    uint8_t _pad_0x48[16]; \
    uint32_t f0x58_32;
struct class_14647e580 { union { struct class_14647e580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e580 
#ifdef __cplusplus
int32_t vf13(); struct class_14647e580 * ctor(struct class_14647dc60 *a2, void *a3); struct class_14647e580 * vf3(uint32_t a2); uint64_t vf12(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e580) == 92, "");
struct s_141b8b850_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8b850_32) == 40, "");
struct s_141b8b850_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8b850_33) == 48, "");
struct s_141b8b850_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8b850_38) == 136, "");
struct s_141b8b850_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[856];
            uint32_t f0x358_32;
            uint8_t _pad_0x35c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[859];
            uint32_t f0x35b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8b850_39) == 863, "");
struct s_141b8bce0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8bce0_1) == 72, "");
struct s_141b8bcf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8bcf0_0) == 72, "");
#define s_141b8b850_34 class_1465c6350

struct class_14647e580;
struct s_140014c60_34;
struct s_141b8bce0_1;
struct s_141b8bcf0_0;

void sub_141b8bce0(struct s_141b8bce0_0 *a1, struct s_141b8bce0_1 *a2);
uint64_t sub_141b8bcf0(struct s_141b8bcf0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
