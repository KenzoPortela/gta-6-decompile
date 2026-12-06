#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405582b0_0 s_140558190_0

#define FD_SLOTS_class_14647b528 \
    fn_t vf0; \
    fn_t vf1;
struct class_14647b528_vtbl { FD_SLOTS_class_14647b528 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b528_vtbl) == 16, "");
#define FD_FIELDS_class_14647b528 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[4]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[45]; \
            uint64_t f0x35_64; \
        }; \
    };
struct class_14647b528 { union { struct class_14647b528_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b528 
#ifdef __cplusplus
struct class_14647b528 * ctor(void *a2); struct class_14647b528 * vf1(uint32_t a2); uint64_t vf0(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b528) == 61, "");
struct s_140558190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6032];
    uint64_t f0x17a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140558190_0) == 6056, "");

struct class_14647b528;
struct class_14647bb40;
struct class_146480a10;
struct class_146481d30;
struct s_140558190_0;
struct s_140558190_0;

void sub_140558190(struct s_140558190_0 *a1);
void class_146481d30__vf9(struct class_146481d30 *self);
void sub_1405582b0(struct s_1405582b0_0 *a1);

#ifdef __cplusplus
}
#endif
