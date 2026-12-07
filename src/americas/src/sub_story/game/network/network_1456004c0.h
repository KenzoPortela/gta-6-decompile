#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct _EXCEPTION_POINTERS {
    uint8_t _pad_0x0[16];
} __attribute__((packed));
_Static_assert(sizeof(struct _EXCEPTION_POINTERS) == 16, "");
struct _CONTEXT {
    uint8_t _pad_0x0[248];
    uint64_t Rip;
    uint8_t _pad_0x100[976];
} __attribute__((packed));
_Static_assert(sizeof(struct _CONTEXT) == 1232, "");

struct _CONTEXT;
struct _EXCEPTION_POINTERS;

extern const uint8_t g_145f43748[];
extern uint64_t g_1467e2030;
extern uint32_t g_146e08fc0;
extern uint32_t g_146e08fc4;
extern uint64_t g_146e08fd0;
extern uint32_t g_146e08fd8;
extern uint64_t g_146e08fe0;
extern uint8_t g_146e09060[];
extern uint64_t g_146e090e0;
extern uint64_t g_146e090f8;
extern uint64_t g_146e09158;

void __report_securityfailure(uint32_t a1);
void __report_rangecheckfailure(void);
void __report_gsfailure(uint64_t a1);
void capture_current_context(struct _CONTEXT *a1);
void capture_previous_context(struct _CONTEXT *a1);
void __raise_securityfailure(struct _EXCEPTION_POINTERS *a1);

#ifdef __cplusplus
}
#endif
