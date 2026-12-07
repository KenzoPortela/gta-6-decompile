#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14203c1e0.h"
#define s_14055d480_33 s_14018aa50_32
#define s_14055d480_36 s_1400c86f0_33
#define s_14055d480_37 s_1400019e0_34
#define s_14055d480_38 s_1400019e0_34

#define FD_SLOTS_class_14647e3f0 FD_SLOTS_class_1465ccb60
struct class_14647e3f0_vtbl { FD_SLOTS_class_14647e3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e3f0_vtbl) == 104, "");
#define FD_FIELDS_class_14647e3f0 FD_FIELDS_class_1465ccb60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[16]; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[2]; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[32]; \
            uint16_t f0x58_16; \
            uint8_t _pad1_0x5a[2]; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_14647e3f0 { union { struct class_14647e3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e3f0 
#ifdef __cplusplus
struct class_14647e3f0 * ctor_2(struct class_146483cd0 *a2, void *a3); struct class_14647e3f0 * vf3(uint32_t a2); uint64_t vf10(void *a2); uint64_t vf4(); uint64_t vf7(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e3f0) == 100, "");
struct s_14055d480_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055d480_32) == 40, "");
struct s_14055d480_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055d480_34) == 48, "");
struct s_14055d480_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055d480_35) == 28, "");

struct class_14647e3f0;


#ifdef __cplusplus
}
#endif
