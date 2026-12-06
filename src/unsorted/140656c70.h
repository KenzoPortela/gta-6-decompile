#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140656c70_1 s_14002dec0_36
#define s_140656d30_1 s_140001440_32
#define s_140656d80_2 s_1402018a0_1
#define s_140656da0_1 s_1402018a0_1
#define s_140656f80_32 s_140001830_35
#define s_14027f120_0 s_14004d4a0_0

#define FD_SLOTS_class_14647d330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d330_vtbl { FD_SLOTS_class_14647d330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d330_vtbl) == 24, "");
#define FD_SLOTS_class_14647d350 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall;
struct class_14647d350_vtbl { FD_SLOTS_class_14647d350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d350_vtbl) == 32, "");
#define FD_SLOTS_class_14647e810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e810_vtbl { FD_SLOTS_class_14647e810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e810_vtbl) == 56, "");
#define FD_SLOTS_class_146483910 FD_SLOTS_class_14647d350
struct class_146483910_vtbl { FD_SLOTS_class_146483910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483910_vtbl) == 32, "");
#define FD_FIELDS_class_14647d330 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14647d330 { union { struct class_14647d330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d330 
#ifdef __cplusplus
struct class_14647d330 * ctor(); void vf1(uint64_t a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d330) == 16, "");
#define FD_FIELDS_class_14647d350 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14647d350 { union { struct class_14647d350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d350 
#ifdef __cplusplus
struct class_14647d350 * ctor(); uint64_t vf1(struct s_140001440_32 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d350) == 17, "");
#define FD_FIELDS_class_14647e810 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14647e810 { union { struct class_14647e810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e810 
#ifdef __cplusplus
struct class_14647e810 * ctor(); struct class_14647e810 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14002dec0_36 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e810) == 40, "");
#define FD_FIELDS_class_146483910 FD_FIELDS_class_14647d350 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146483910 { union { struct class_146483910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483910 
#ifdef __cplusplus
void vf3(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483910) == 32, "");
struct s_140656c70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656c70_32) == 32, "");
struct s_140656f80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656f80_0) == 32, "");

struct class_14647d330;
struct class_14647d350;
struct class_14647e810;
struct class_146483910;
struct s_14004d4a0_0;
struct s_14002dec0_36;
struct s_140001440_32;
struct s_1402018a0_1;
struct s_1402018a0_1;
struct s_140656f80_0;

uint64_t sub_140656e00(void *a1);
int32_t sub_140656e40(struct s_14027f120_0 *a1, uint32_t a2, int32_t a3, void *a4);
uint64_t sub_140656f80(struct s_140656f80_0 *a1, struct s_140656f80_0 *a2);

#ifdef __cplusplus
}
#endif
