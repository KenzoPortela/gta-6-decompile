#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144412ee0_32 s_140001550_32
#define s_144412ee0_33 s_140003a10_33
#define s_144412ee0_34 s_140003fc0_33
#define s_144412f60_32 s_140001550_32
#define s_144412f60_33 s_140003a10_33
#define s_144412f60_34 s_140003fc0_33

#define FD_SLOTS_class_14660d430 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14660d430_vtbl { FD_SLOTS_class_14660d430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d430_vtbl) == 88, "");
#define FD_FIELDS_class_14660d430 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660d430 { union { struct class_14660d430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d430 
#ifdef __cplusplus
int8_t vf4(struct s_144413000_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d430) == 24, "");

struct class_14660d430;

extern const uint8_t g_14660d430[];

struct class_14660d430 *sub_144412ee0(void);
void sub_144412f60(uint64_t a1, struct class_14660d430 *a2);

#ifdef __cplusplus
}
#endif
