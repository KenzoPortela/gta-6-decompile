#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464728e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1464728e0_vtbl { FD_SLOTS_class_1464728e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464728e0_vtbl) == 24, "");
#define FD_SLOTS_class_146472900 FD_SLOTS_class_1464728e0
struct class_146472900_vtbl { FD_SLOTS_class_146472900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472900_vtbl) == 24, "");
#define FD_SLOTS_class_146472920 FD_SLOTS_class_1464728e0
struct class_146472920_vtbl { FD_SLOTS_class_146472920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472920_vtbl) == 24, "");
#define FD_FIELDS_class_1464728e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1464728e0 { union { struct class_1464728e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464728e0 
#ifdef __cplusplus
struct class_1464728e0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464728e0) == 20, "");
#define FD_FIELDS_class_146472900 FD_FIELDS_class_1464728e0 \
    uint8_t _pad_0x14[4];
struct class_146472900 { union { struct class_146472900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472900 
#ifdef __cplusplus
int32_t vf1(); struct class_146472900 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472900) == 24, "");
#define FD_FIELDS_class_146472920 FD_FIELDS_class_1464728e0 \
    uint8_t _pad_0x14[4];
struct class_146472920 { union { struct class_146472920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472920 
#ifdef __cplusplus
int8_t vf1(); struct class_146472920 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472920) == 24, "");

struct class_1464728e0;
struct class_146472900;
struct class_146472920;
struct class_14659e650;

extern const uint8_t g_1464728e0[];
extern const uint8_t g_146472900[];
extern const uint8_t g_146472920[];
extern uint64_t g_146b57730;
extern uint64_t g_146b57770;

struct class_146472920 *sub_1435fbbc0(void);
void sub_1435fbbf0(uint64_t a1, struct class_146472920 *a2);
struct class_1464728e0 *sub_1435fbc40(struct class_1464728e0 *a1, uint32_t a2);
struct class_14659e650 *class_146472920__vf2(void);
struct class_14659e650 *class_1464728e0__vf2(void);
struct class_146472900 *sub_1435fbd60(void);
void sub_1435fbd90(uint64_t a1, struct class_146472900 *a2);

#ifdef __cplusplus
}
#endif
