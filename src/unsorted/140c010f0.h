#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c01100_34 s_140007b80_0
#define s_140c01100_36 s_140007b80_0

#define FD_SLOTS_class_14655d510 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655d510_vtbl { FD_SLOTS_class_14655d510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d510_vtbl) == 16, "");
#define FD_FIELDS_class_14655d510 \
    uint8_t f0x8_8;
struct class_14655d510 { union { struct class_14655d510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d510 
#ifdef __cplusplus
struct class_14655d510 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d510) == 9, "");
struct s_140c01100_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c01100_32) == 32, "");
struct s_140c01100_33 {
    uint8_t _pad_0x0[784];
    uint8_t f0x310_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c01100_33) == 785, "");
struct s_140c01100_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c01100_35) == 24, "");
struct s_140c01100_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c01100_37) == 24, "");

extern const uint8_t g_14655d510[];
extern uint32_t g_146c69a40;
extern uint32_t g_1498f87ec;
extern uint64_t g_1498f8988;
extern uint64_t g_1498f9be0;
extern uint8_t g_1498f9be8[];
extern uint8_t g_1498f9c40[];
extern uint8_t g_1498f9c44;

void sub_140c010f0(void);
void sub_140c01100(void);

#ifdef __cplusplus
}
#endif
