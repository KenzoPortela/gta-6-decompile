#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c1d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461c1d60_vtbl { FD_SLOTS_class_1461c1d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c1d60_vtbl) == 48, "");
#define FD_SLOTS_class_1461c1d90 FD_SLOTS_class_1461c1d60
struct class_1461c1d90_vtbl { FD_SLOTS_class_1461c1d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c1d90_vtbl) == 48, "");
#define FD_SLOTS_class_1461c1dc0 FD_SLOTS_class_1461c1d60 \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461c1dc0_vtbl { FD_SLOTS_class_1461c1dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c1dc0_vtbl) == 72, "");
#define FD_FIELDS_class_1461c1d60 \
    uint8_t _pad_0x8[16]; \
    uint8_t f0x18_8;
struct class_1461c1d60 { union { struct class_1461c1d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c1d60 
#ifdef __cplusplus
struct class_1461c1d60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c1d60) == 25, "");
#define FD_FIELDS_class_1461c1d90 FD_FIELDS_class_1461c1d60 \
    uint8_t _pad_0x19[23];
struct class_1461c1d90 { union { struct class_1461c1d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c1d90 
#ifdef __cplusplus
struct class_1461c1d90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c1d90) == 48, "");
#define FD_FIELDS_class_1461c1dc0 FD_FIELDS_class_1461c1d60 \
    uint8_t _pad_0x19[7]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1461c1dc0 { union { struct class_1461c1dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c1dc0 
#ifdef __cplusplus
struct class_1461c1dc0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c1dc0) == 40, "");

struct class_1461c1d60;
struct class_1461c1d90;
struct class_1461c1dc0;
struct class_14659e650;

extern const uint8_t g_1461c1d60[];
extern const uint8_t g_1461c1d90[];
extern const uint8_t g_1461c1dc0[];
extern uint64_t g_146874e98;
extern uint32_t g_146874ea8;
extern uint64_t g_146874f90;
extern uint32_t g_146874ff8;

struct class_1461c1dc0 *sub_14238d060(void);
void sub_14238d090(uint64_t a1, struct class_1461c1dc0 *a2);
int8_t class_1461c1dc0__vf0(uint64_t a1, void *a2);
void *class_1461c1dc0__vf1(uint64_t a1, void *a2);
void *sub_14238d150(uint64_t a1, void *a2);
void *class_1461c1d60__vf1(uint64_t a1, void *a2);
void sub_14238d190(void *a1);
void sub_14238d1a0(void *a1);
int8_t class_1461c1d60__vf0(uint64_t a1, void *a2);
struct class_14659e650 *class_1461c1d60__vf5(void);
struct class_14659e650 *class_1461c1d90__vf5(void);
struct class_1461c1d90 *sub_14238d200(void);
void sub_14238d230(uint64_t a1, struct class_1461c1d90 *a2);
int8_t class_1461c1d90__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
