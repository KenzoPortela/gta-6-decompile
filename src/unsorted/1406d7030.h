#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d7030_32 s_140115030_32
#define s_1406d7030_34 s_140057c80_38

#define FD_SLOTS_class_146530790 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146530790_vtbl { FD_SLOTS_class_146530790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530790_vtbl) == 56, "");
#define FD_FIELDS_class_146530790 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146530790 { union { struct class_146530790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530790 
#ifdef __cplusplus
struct class_146530790 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_1406d7030_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530790) == 24, "");
struct s_1406d7030_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[71];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7030_1) == 80, "");
struct s_1406d7030_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7030_33) == 24, "");

struct class_146530790;
struct s_1406d7030_1;


#ifdef __cplusplus
}
#endif
