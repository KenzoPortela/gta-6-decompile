#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140bbee20_35 s_1401279b0_32
#define s_140bbee20_36 s_140051d40_34
#define s_140bbee20_37 s_1401279b0_32
#define s_140bbee20_38 s_140051d40_34

#define FD_SLOTS_class_14662da30 FD_SLOTS_class_1461d2110
struct class_14662da30_vtbl { FD_SLOTS_class_14662da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662da30_vtbl) == 288, "");
#define FD_FIELDS_class_14662da30 FD_FIELDS_class_1461d2110
struct class_14662da30 { union { struct class_14662da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662da30 
#ifdef __cplusplus
struct class_14662da30 * ctor(uint64_t a2); struct class_14662da30 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf29(); uint64_t vf15(int32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662da30) == 1640, "");
struct s_140bbee20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbee20_33) == 24, "");
struct s_140bbee20_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[44];
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbee20_34) == 76, "");
#define s_140bbee20_32 class_1465fb480

struct class_14662da30;

void sub_140bbf5c0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
