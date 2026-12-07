#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e07810_32 s_140070be0_0
#define s_140e07810_33 s_140108a20_32
#define s_140e07a90_1 s_140008c80_1
#define s_140e07ae0_1 s_140008c80_1
#define s_1440ab850_0 s_1400525e0_35
#define s_144d9e2f0_0 s_1400525e0_35
#define s_145075ef0_0 s_140088f00_0

#define FD_SLOTS_class_146723b00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146723b00_vtbl { FD_SLOTS_class_146723b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146723b00_vtbl) == 24, "");
#define FD_FIELDS_class_146723b00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[264]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_146723b00 { union { struct class_146723b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146723b00 
#ifdef __cplusplus
struct class_146723b00 * ctor(); struct class_146723b00 * ctor(uint64_t x1); struct class_146723b00 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400525e0_35 *a2); void sub_1443823a0(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146723b00) == 288, "");

struct class_146723b00;
struct s_140008c80_1;
struct s_140008c80_1;
struct s_1400525e0_35;
struct s_1400525e0_35;
struct s_140088f00_0;

uint64_t sub_140e07a80(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_140e07a90(struct s_144d9e2f0_0 *a1, struct s_140e07a90_1 *a2);
uint64_t sub_140e07ae0(struct s_144d9e2f0_0 *a1, struct s_140e07ae0_1 *a2);
uint64_t sub_140e07b30(struct s_144d9e2f0_0 *a1, uint32_t a2);
uint64_t sub_140e07b40(struct s_145075ef0_0 *a1);

#ifdef __cplusplus
}
#endif
