#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141631480_32 s_140001440_32
#define s_141631480_33 s_140001440_32
#define s_141631480_36 s_140001440_32
#define s_141631480_37 s_140003c30_33

#define FD_SLOTS_class_14662a3a0 FD_SLOTS_class_1461d2110
struct class_14662a3a0_vtbl { FD_SLOTS_class_14662a3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a3a0_vtbl) == 288, "");
#define FD_FIELDS_class_14662a3a0 FD_FIELDS_class_1461d2110
struct class_14662a3a0 { union { struct class_14662a3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a3a0 
#ifdef __cplusplus
struct class_14662a3a0 * ctor(uint64_t a2); struct class_14662a3a0 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf29(); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a3a0) == 1640, "");
struct s_141631480_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631480_34) == 24, "");
struct s_141631480_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631480_35) == 28, "");

struct class_14662a3a0;


#ifdef __cplusplus
}
#endif
