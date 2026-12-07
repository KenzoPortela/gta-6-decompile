#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146530ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146530ce0_vtbl { FD_SLOTS_class_146530ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530ce0_vtbl) == 16, "");
#define FD_FIELDS_class_146530ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[16]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_146530ce0 { union { struct class_146530ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530ce0 
#ifdef __cplusplus
struct class_146530ce0 * ctor(); struct class_146530ce0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530ce0) == 48, "");

struct class_146530ce0;

extern const uint8_t g_146530ce0[];

struct class_146530ce0 *sub_1418c8910(void);

#ifdef __cplusplus
}
#endif
