#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_140eec1e0_35 s_140049600_0
#define s_140eec1e0_34 s_1400535c0_34
#define s_140eec410_32 s_1407c0f30_34

#define FD_SLOTS_class_14670f9f0 FD_SLOTS_class_1463cd890
struct class_14670f9f0_vtbl { FD_SLOTS_class_14670f9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670f9f0_vtbl) == 392, "");
#define FD_FIELDS_class_14670f9f0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
        }; \
    };
struct class_14670f9f0 { union { struct class_14670f9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670f9f0 
#ifdef __cplusplus
uint64_t vf44(); void vf40(struct class_1463cd830 *a2); void vf41(struct class_1463cd830 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670f9f0) == 160, "");
struct s_140eec1e0_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec1e0_32) == 72, "");
struct s_140eec1e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec1e0_33) == 52, "");

struct class_14659e650;
struct class_14670f9f0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

extern uint64_t g_146dd9a18;

int32_t sub_140eec3f0(void);
struct class_14659e650 *class_146693a88__vf1(void);
void sub_140eec410(struct s_1453588a0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
