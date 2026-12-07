#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e010.h"
#define s_1404b80a0_0 s_140088f00_0
#define s_1404b8130_32 s_140164480_33

#define FD_SLOTS_class_1461d0fe0 FD_SLOTS_class_1461d1130 \
    fn_t vf38; \
    fn_t vf39__purecall; \
    fn_t vf40__purecall;
struct class_1461d0fe0_vtbl { FD_SLOTS_class_1461d0fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d0fe0_vtbl) == 328, "");
#define FD_FIELDS_class_1461d0fe0 FD_FIELDS_class_1461d1130 \
    uint8_t _pad_0xe0[12296]; \
    uint32_t f0x30e8_32; \
    uint8_t _pad_0x30ec[4]; \
    uint64_t f0x30f0_64;
struct class_1461d0fe0 { union { struct class_1461d0fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d0fe0 
#ifdef __cplusplus
int32_t vf37(uint32_t a2); int8_t vf38(uint32_t a2); struct class_1461d0fe0 * deleting_dtor(uint32_t a2); uint64_t vf7(uint32_t a2); void vf35();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d0fe0) == 12536, "");

struct class_1461d0fe0;
struct s_140088f00_0;

extern uint64_t g_14a955178;
extern uint32_t g_14a955180;

int8_t sub_1404b80a0(struct s_1404b80a0_0 *a1);
int8_t sub_1404b8130(uint64_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
