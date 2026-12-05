#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140487ae0_32 s_140001440_32
#define s_140487ae0_33 s_140052c00_37

#define FD_SLOTS_class_14661a8f0 \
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
struct class_14661a8f0_vtbl { FD_SLOTS_class_14661a8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a8f0_vtbl) == 88, "");
#define FD_FIELDS_class_14661a8f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14661a8f0 { union { struct class_14661a8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a8f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661a8f0) == 24, "");

struct class_14661a8f0;
struct s_14004dc20_0;

extern const uint8_t g_146622538[];
extern const uint8_t g_146622568[];
extern const uint8_t g_146622580[];
extern const uint8_t g_146622598[];
extern const uint8_t g_1466225b0[];

void *sub_140487b30(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
