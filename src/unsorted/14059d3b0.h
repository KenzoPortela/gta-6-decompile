#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14124a200.h"
#define s_14059d3b0_32 s_14042cb00_32
#define s_14059d4b0_32 s_140003fc0_36
#define s_14059d520_32 s_140014c20_0
#define s_14059d600_32 s_140003fc0_36

#define FD_SLOTS_class_1461b0c10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461b0c10_vtbl { FD_SLOTS_class_1461b0c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0c10_vtbl) == 24, "");
#define FD_SLOTS_class_146568900 FD_SLOTS_class_146597d30
struct class_146568900_vtbl { FD_SLOTS_class_146568900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568900_vtbl) == 72, "");
#define FD_SLOTS_class_146597d10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146597d10_vtbl { FD_SLOTS_class_146597d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597d10_vtbl) == 24, "");
#define FD_SLOTS_class_146597d80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146597d80_vtbl { FD_SLOTS_class_146597d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597d80_vtbl) == 24, "");
#define FD_FIELDS_class_1461b0c10 \
    uint64_t f0x8_64;
struct class_1461b0c10 { union { struct class_1461b0c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0c10) == 16, "");
#define FD_FIELDS_class_146568900 FD_FIELDS_class_146597d30
struct class_146568900 { union { struct class_146568900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568900 
#ifdef __cplusplus
struct class_146568900 * ctor(struct s_14059d520_1 *a2, struct s_14059d520_2 *a3); struct class_146568900 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568900) == 533584, "");
#define FD_FIELDS_class_146597d10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146597d10 { union { struct class_146597d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597d10 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597d10) == 24, "");
#define FD_FIELDS_class_146597d80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146597d80 { union { struct class_146597d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597d80 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597d80) == 24, "");
struct s_14059d520_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059d520_1) == 16, "");
struct s_14059d520_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059d520_2) == 52, "");
#define s_14059d3b0_0 class_146568950

struct class_1461ac2c0;
struct class_1461ac310;
struct class_146568900;
#define s_14059d3b0_0 class_146568950
struct class_146568950;
struct s_14059d520_1;
struct s_14059d520_2;
struct s_14059dd40_0;
struct s_1405f0ff0_0;

extern const uint8_t g_1461ac2c0[];
extern const uint8_t g_1461ac310[];
extern const uint8_t g_1461b0c10[];
extern const uint8_t g_146568900[];
extern const uint8_t g_146597d80[];
extern uint32_t g_14999a120;
extern uint64_t g_14999aba8;

int32_t sub_14059d3b0(struct s_14059d3b0_0 *a1, struct s_14059d520_2 *a2);
void *sub_14059d4a0(void);
struct class_146568900 *sub_14059d4b0(struct s_14059dd40_0 *a1, struct s_14059d520_2 *a2);
uint64_t sub_14059d690(struct s_1405f0ff0_0 *a1, struct class_1461ac310 *a2);

#ifdef __cplusplus
}
#endif
