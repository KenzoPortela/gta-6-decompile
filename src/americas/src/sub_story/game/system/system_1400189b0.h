#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#define s_140018b20_32 s_1400189b0_33
#define s_140018b20_33 s_1400189b0_33

#define FD_SLOTS_class_14633aac0 FD_SLOTS_class_14633aaa8 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14633aac0_vtbl { FD_SLOTS_class_14633aac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633aac0_vtbl) == 48, "");
#define FD_SLOTS_class_1463d1260 FD_SLOTS_class_14633aac0
struct class_1463d1260_vtbl { FD_SLOTS_class_1463d1260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1260_vtbl) == 48, "");
#define FD_SLOTS_class_1463d1230 FD_SLOTS_class_1463d1260
struct class_1463d1230_vtbl { FD_SLOTS_class_1463d1230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1230_vtbl) == 48, "");
#define FD_SLOTS_class_14653d610 FD_SLOTS_class_14633ab50
struct class_14653d610_vtbl { FD_SLOTS_class_14653d610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d610_vtbl) == 8, "");
#define FD_FIELDS_class_14633aac0 FD_FIELDS_class_14633aaa8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x208[8]; \
            uint64_t f0x210_64;  \
            uint64_t f0x218_64;  \
            uint8_t f0x220_8; \
            uint8_t _pad_0x221[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x208[24]; \
            uint16_t f0x220_16; \
        }; \
    };
struct class_14633aac0 { union { struct class_14633aac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633aac0 
#ifdef __cplusplus
struct class_14633aac0 * ctor(); struct class_14633aac0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633aac0) == 552, "");
#define FD_FIELDS_class_1463d1260 FD_FIELDS_class_14633aac0 \
    uint8_t _pad_0x228[152]; \
    uint64_t f0x2c0_64;  \
    uint64_t f0x2c8_64;  \
    uint64_t f0x2d0_64;
struct class_1463d1260 { union { struct class_1463d1260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1260 
#ifdef __cplusplus
struct class_1463d1260 * ctor(uint64_t a2); struct class_1463d1260 * deleting_dtor(uint32_t a2); void dtor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1260) == 728, "");
#define FD_FIELDS_class_1463d1230 FD_FIELDS_class_1463d1260 \
    uint64_t f0x2d8_64;  \
    uint8_t _pad_0x2e0[8]; \
    uint64_t f0x2e8_64;
struct class_1463d1230 { union { struct class_1463d1230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1230 
#ifdef __cplusplus
struct class_1463d1230 * ctor(uint64_t a2); struct class_1463d1230 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1230) == 752, "");
#define FD_FIELDS_class_14653d610 FD_FIELDS_class_14633ab50 \
    uint64_t f0x60_64;  \
    uint16_t f0x68_16; \
    uint8_t _pad_0x6a[6]; \
    uint64_t f0x70_64;  \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    uint8_t _pad_0x7c[20]; \
    uint8_t f0x90_8; \
    uint8_t _pad_0x91[3]; \
    uint8_t f0x94_8; \
    uint8_t _pad_0x95[3];
struct class_14653d610 { union { struct class_14653d610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653d610 
#ifdef __cplusplus
struct class_14653d610 * ctor(); struct class_14653d610 * deleting_dtor(uint32_t a2); void dtor(); void sub_1400196d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653d610) == 152, "");
struct s_1400189b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400189b0_32) == 32, "");
struct s_1400189b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[544];
    uint32_t f0x228_32;
    uint8_t f0x22c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400189b0_33) == 557, "");
struct s_1400189b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400189b0_35) == 20, "");
#define s_1400189b0_34 class_146628a10

struct class_1463d1230;
struct class_1463d1260;

extern const uint8_t g_1463d1230[];
extern uint64_t g_1492e3130;


#ifdef __cplusplus
}
#endif
