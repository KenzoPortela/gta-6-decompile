#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e250 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_14647e250_vtbl { FD_SLOTS_class_14647e250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e250_vtbl) == 32, "");
#define FD_SLOTS_class_146484090 FD_SLOTS_class_14647e250
struct class_146484090_vtbl { FD_SLOTS_class_146484090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484090_vtbl) == 32, "");
#define FD_FIELDS_class_14647e250
struct class_14647e250 { union { struct class_14647e250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e250 
#ifdef __cplusplus
struct class_14647e250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e250) == 8, "");
#define FD_FIELDS_class_146484090 FD_FIELDS_class_14647e250 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_146484090 { union { struct class_146484090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484090 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484090) == 64, "");

struct class_146484090;

extern const uint8_t g_146484090[];

struct class_146484090 *sub_1436407d0(void);
void sub_143640810(uint64_t a1, struct class_146484090 *a2);

#ifdef __cplusplus
}
#endif
