#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408aa210_0 s_1408a9ba0_0
#define s_1408a9ba0_35 s_1408a9ba0_16
#define s_1408a9ba0_36 s_1408a9ba0_16
#define s_1408a9ba0_37 s_1408a9ba0_16
#define s_1408a9ba0_38 s_1408a9ba0_16
#define s_1408a9ba0_39 s_1408a9ba0_16
#define s_1408a9ba0_40 s_1408a9ba0_16
#define s_1408a9ba0_41 s_1408a9ba0_16
#define s_1408a9ba0_42 s_1408a9ba0_16
#define s_1408a9ba0_43 s_1408a9ba0_16
#define s_1408a9d80_0 s_140003fc0_0
#define s_1408a9fb0_0 s_1408a9d80_0
#define s_1408aa040_32 s_140001550_32
#define s_1408aa040_33 s_140001550_33
#define s_1408aa040_34 s_1408a9ba0_16
#define s_1408aa110_0 s_140037f30_1
#define s_1408aa110_32 s_140057c80_38
#define s_1408aa210_32 s_140001550_32
#define s_1408aa210_33 s_140001550_33
#define s_1408aa210_34 s_1408a9ba0_16
#define s_1408aa330_0 s_140037f30_1
#define s_1408aa330_32 s_140057c80_38

#define FD_SLOTS_class_146676d00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146676d00_vtbl { FD_SLOTS_class_146676d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676d00_vtbl) == 24, "");
#define FD_FIELDS_class_146676d00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_146676d00 { union { struct class_146676d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676d00 
#ifdef __cplusplus
int8_t vf2(struct s_14002cb00_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676d00) == 32, "");
struct s_1408a9ba0_0 {
    uint8_t _pad_0x0[1736];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[973];
    uint8_t f0xa9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9ba0_0) == 2718, "");
struct s_1408a9ba0_16 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[38];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9ba0_16) == 60, "");
struct s_1408a9ba0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9ba0_32) == 64, "");
struct s_1408a9ba0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9ba0_33) == 160, "");
struct s_1408a9ba0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9ba0_34) == 136, "");

#define s_140266500_0 class_146699e40
struct class_146699e40;
struct s_1408a9ba0_0;
struct s_1408a9ba0_16;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140037f30_1;
struct s_1408a9ba0_0;
struct s_140037f30_1;

extern const uint8_t g_146676d00[];
extern const uint8_t g_146676d20[];
extern const uint8_t g_146676d40[];
extern const uint8_t g_146676d60[];
extern const uint8_t g_146676d80[];
extern const v256_t g_146724ed0;
extern const uint8_t g_14676d380[];
extern uint64_t g_149e44fd0;
extern uint8_t g_149e44ff0[];
extern uint64_t g_14abbeb78;
extern uint8_t g_14abbeb80[];
extern uint32_t g_14abbeb84;
extern uint32_t g_14abbeb88;
extern uint32_t g_14abbeb8c;
extern uint32_t g_14abbeb90;
extern uint32_t g_14abbeb94;
extern uint32_t g_14abbeb98;
extern uint32_t g_14abbeb9c;
extern uint32_t g_14abbeba0;
extern uint64_t g_14abbeba4;
extern uint8_t g_14abbebac[];
extern uint32_t g_14abbebb0;
extern uint32_t g_14abbebb4;
extern uint32_t g_14abbebb8;
extern uint32_t g_14abbebbc;
extern uint32_t g_14abbebc0;

struct s_1408a9ba0_16 *sub_1408a9ba0(struct s_1408a9ba0_0 *a1, struct s_1408a9d80_0 *a2);
__regs_t sub_1408a9d80(struct s_1408a9d80_0 *a1, uint64_t a2, uint64_t a3);
void *sub_1408a9f50(uint64_t a1);
void sub_1408a9fb0(struct s_1408a9fb0_0 *a1, uint32_t a2);
void sub_1408aa040(struct s_1408a9d80_0 *a1, struct s_140266500_0 *a2);
void sub_1408aa110(struct s_1408aa110_0 *a1, struct s_140266500_0 *a2);
void sub_1408aa210(struct s_1408aa210_0 *a1, struct s_1408a9d80_0 *a2, struct s_140266500_0 *a3);
void sub_1408aa330(struct s_1408aa330_0 *a1, struct s_140266500_0 *a2);

#ifdef __cplusplus
}
#endif
